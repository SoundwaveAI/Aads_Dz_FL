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
