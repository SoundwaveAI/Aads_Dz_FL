#ifndef BILIST_H
#define BILIST_H

#include <cstddef>

template< class T >
struct BiList {
    T data;
    BiList<T>* next;
    BiList<T>* prev;
};

template< class T >
BiList<T>* create_fake() {
    BiList<T>* r = new BiList<T>();
    r->next = r;
    r->prev = r;
    return r;
}

template< class T >
BiList<T>* insert(BiList<T>* pos, const T& d) {
    BiList<T>* node = new BiList<T>{d, pos->next, pos};
    pos->next->prev = node;
    pos->next = node;
    return node;
}

template< class T >
BiList<T>* add(BiList<T>* pos, const T& d) {
    return insert(pos->prev, d);
}

template< class T >
BiList<T>* erase(BiList<T>* pos) noexcept {
    if (pos->next == pos) return pos;
    BiList<T>* to_delete = pos->next;
    pos->next = to_delete->next;
    to_delete->next->prev = pos;
    delete to_delete;
    return pos;
}

template< class T >
BiList<T>* cut(BiList<T>* fake) noexcept {
    return erase(fake);
}

template< class T >
void clear(BiList<T>* fake) noexcept {
    while (fake->next != fake) {
        cut(fake);
    }
    delete fake;
}

template< class T, class F >
F traverse(F f, BiList<T>* fake) {
    for (BiList<T>* curr = fake->next; curr != fake; curr = curr->next) {
        f(curr->data);
    }
    return f;
}

template< class T >
BiList<T>* convert(const T* arr, size_t size) {
    BiList<T>* fake = create_fake<T>();
    for (size_t i = 0; i < size; ++i) {
        add(fake, arr[i]);
    }
    return fake;
}

#endif
