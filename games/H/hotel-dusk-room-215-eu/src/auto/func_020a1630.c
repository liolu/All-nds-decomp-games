#include "m2c.h"

typedef struct Node {
    void *data;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    Node *cur;
} List;

typedef struct {
    u8 pad[0x28C];
    List pool;
    List active;
    List queue;
} Runner;

static inline Node *List_PopHead(List *list) {
    Node *node = list->head;
    if (node == 0) {
        return 0;
    }
    if (list->cur == node) {
        list->cur = node->next;
    }
    list->head = list->head->next;
    if (list->head == 0) {
        list->tail = 0;
        list->cur  = 0;
    } else {
        list->head->prev = 0;
    }
    node->next = 0;
    node->prev = 0;
    return node;
}

static inline Node *List_PopTail(List *list) {
    Node *node = list->tail;
    if (node == 0) {
        return 0;
    }
    if (list->cur == node) {
        list->cur = node->prev;
    }
    list->tail = list->tail->prev;
    if (list->tail == 0) {
        list->head = 0;
        list->cur  = 0;
    } else {
        list->tail->next = 0;
    }
    node->next = 0;
    node->prev = 0;
    return node;
}

static inline Node *List_PopCurrent(List *list) {
    Node *node;
    if (list->cur == 0) {
        return 0;
    }
    if (list->cur == list->head) {
        return List_PopHead(list);
    }
    if (list->cur == list->tail) {
        return List_PopTail(list);
    }
    node = list->cur;
    if (list->cur->prev != 0) {
        list->cur->prev->next = list->cur->next;
    }
    if (list->cur->next != 0) {
        list->cur->next->prev = list->cur->prev;
    }
    list->cur  = list->cur->next;
    node->next = 0;
    node->prev = 0;
    return node;
}

static inline void Node_Set(Node *node, void *data) {
    node->data = data;
    node->next = 0;
    node->prev = 0;
}

static inline void List_Append(List *list, Node *node) {
    if (list->tail != 0) {
        node->prev       = list->tail;
        list->tail->next = node;
        list->tail       = node;
        return;
    }
    list->head = node;
    list->tail = node;
}
typedef struct {
    void (**vtable)();
} Data;

void func_01ff98f8();

void func_020a1630(Runner *self) {
    self->active.cur = self->active.head;
    while (1) {
        Node *node = List_PopCurrent(&self->active);
        Data *data;
        if (node == 0) {
            break;
        }
        data = node->data;
        if (data != 0) {
            data->vtable[1](data);
        }
        Node_Set(node, 0);
        List_Append(&self->pool, node);
    }
    self->queue.cur = self->queue.head;
    while (1) {
        Node *node = List_PopCurrent(&self->queue);
        Data *data;
        if (node == 0) {
            break;
        }
        data = node->data;
        if (data != 0) {
            data->vtable[1](data);
        }
        Node_Set(node, 0);
        List_Append(&self->pool, node);
    }
    func_01ff98f8((u8 *) self + 0x32B0);
    func_01ff98f8((u8 *) self + 0x34AC);
    func_01ff98f8((u8 *) self + 0x35BC);
}
