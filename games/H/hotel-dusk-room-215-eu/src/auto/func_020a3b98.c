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
    void *vtable2;
    s16 kind;
    u8 a;
    u8 b;
    u8 text[0x24];
} Command;

void *func_02004f44();
void func_020a517c();
void func_020d25cc();
extern u8 data_020fdb0c[];
extern u8 data_020ed438[];
extern u8 data_020fe20c[];
extern u8 data_020fe228[];

void func_020a3b98(Runner *self, u8 a, u8 *text) {
    Node *node       = List_PopCurrent(&self->pool);
    Command *command = func_02004f44(sizeof(Command));
    if (command != 0) {
        command->vtable  = data_020fdb0c;
        command->vtable2 = data_020ed438;
        command->vtable  = data_020fe20c;
        command->vtable2 = data_020fe228;
        command->b       = 0;
    }
    func_020a517c(self, &a, 0);
    command->kind = 0;
    command->a    = a;
    func_020d25cc(command->text, text);
    Node_Set(node, command);
    List_Append(&self->queue, node);
}
