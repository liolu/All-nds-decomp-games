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
    void *vtable;
    s16 kind;
} Task;

void *func_02004e98(s32 size);
void *func_020a64a8();
void *func_020a6a24();
void *func_020a6f2c();
void *func_020a77b8();
void *func_020a8510();
void *func_020a981c();
void *func_020aa42c();
void *func_020ab314();
void *func_020ab9e4();
void *func_020abbe4();
void *func_020ac494();
void *func_020acf30();
void *func_020ad650();

void func_020a3228(Runner *self, s32 kind) {
    Node *node = List_PopCurrent(&self->pool);

    switch (kind) {
        case 0: {
            Task *task;
            task = func_02004e98(0x164);
            if (task != 0) {
                task = func_020a6a24(task);
            }
            node->data = task;
            break;
        }
        case 1: {
            Task *task;
            task = func_02004e98(0x19c);
            if (task != 0) {
                task = func_020a6f2c(task);
            }
            node->data = task;
            break;
        }
        case 2: {
            Task *task;
            task = func_02004e98(0x2b8);
            if (task != 0) {
                task = func_020a77b8(task);
            }
            node->data = task;
            break;
        }
        case 3: {
            Task *task;
            task = func_02004e98(0x2d8);
            if (task != 0) {
                task = func_020a8510(task);
            }
            node->data = task;
            break;
        }
        case 4: {
            Task *task;
            task = func_02004e98(0x2bc);
            if (task != 0) {
                task = func_020a981c(task);
            }
            node->data = task;
            break;
        }
        case 5: {
            Task *task;
            task = func_02004e98(0x2c0);
            if (task != 0) {
                task = func_020aa42c(task);
            }
            node->data = task;
            break;
        }
        case 6: {
            Task *task;
            task = func_02004e98(0x2ac);
            if (task != 0) {
                task = func_020ab314(task);
            }
            node->data = task;
            break;
        }
        case 7: {
            Task *task;
            task = func_02004e98(0x10);
            if (task != 0) {
                task = func_020ab9e4(task);
            }
            task->kind = 0;
            node->data = task;
            break;
        }
        case 8: {
            Task *task;
            task = func_02004e98(0x48);
            if (task != 0) {
                task = func_020abbe4(task);
            }
            node->data = task;
            break;
        }
        case 9: {
            Task *task;
            task = func_02004e98(0x10);
            if (task != 0) {
                task = func_020ab9e4(task);
            }
            task->kind = 6;
            node->data = task;
            break;
        }
        case 10: {
            Task *task;
            task = func_02004e98(0x2c0);
            if (task != 0) {
                task = func_020ac494(task);
            }
            node->data = task;
            break;
        }
        case 11: {
            Task *task;
            task = func_02004e98(0x10);
            if (task != 0) {
                task = func_020ab9e4(task);
            }
            task->kind = 5;
            node->data = task;
            break;
        }
        case 12: {
            Task *task;
            task = func_02004e98(0x10);
            if (task != 0) {
                task = func_020ab9e4(task);
            }
            task->kind = 3;
            node->data = task;
            break;
        }
        case 13: {
            Task *task;
            task = func_02004e98(0x10);
            if (task != 0) {
                task = func_020ab9e4(task);
            }
            task->kind = 4;
            node->data = task;
            break;
        }
        case 14: {
            Task *task;
            task = func_02004e98(0x2b0);
            if (task != 0) {
                task = func_020acf30(task);
            }
            node->data = task;
            break;
        }
        case 15: {
            Task *task;
            task = func_02004e98(0x10);
            if (task != 0) {
                task = func_020ab9e4(task);
            }
            task->kind = 8;
            node->data = task;
            break;
        }
        case 16: {
            Task *task;
            task = func_02004e98(0x2a4);
            if (task != 0) {
                task = func_020ad650(task, 0);
            }
            node->data = task;
            break;
        }
        case 17: {
            Task *task;
            task = func_02004e98(0x2a4);
            if (task != 0) {
                task = func_020ad650(task, 1);
            }
            node->data = task;
            break;
        }
        case 18: {
            Task *task;
            task = func_02004e98(0x2a4);
            if (task != 0) {
                task = func_020ad650(task, 2);
            }
            node->data = task;
            break;
        }
        default: {
            Task *task;
            task = func_02004e98(0x4);
            if (task != 0) {
                task = func_020a64a8(task);
            }
            node->data = task;
            break;
        }
    }
    node->next = 0;
    node->prev = 0;
    List_Append(&self->queue, node);
}
