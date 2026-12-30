#include "m2c.h"

void *func_02004e88(s32 size);
extern s32 data_020fb2f4[];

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
    u8 pad_000[0x28C];
    List free;
    u8 pad_298[0xC];
    List used;
} Script;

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
    if (node->prev != 0) {
        node->prev->next = node->next;
    }
    if (list->cur->next != 0) {
        list->cur->next->prev = list->cur->prev;
    }
    list->cur  = list->cur->next;
    node->next = 0;
    node->prev = 0;
    return node;
}

typedef struct {
    void *vtable;
    u8 unk_4;
    u8 unk_5;
    s32 unk_8;
} Command;

static inline Command *Command_New(void) {
    Command *command = (Command *) func_02004e88(sizeof(Command));
    if (command != 0) {
        command->vtable = data_020fb2f4;
    }
    return command;
}

void func_020a4b6c(Script *self, u8 arg1, s32 arg2, u8 arg3) {
    Node *node       = List_PopCurrent(&self->free);
    Command *command = Command_New();
    command->unk_5   = arg1;
    command->unk_8   = arg2;
    command->unk_4   = arg3;
    node->data       = command;
    node->next       = 0;
    node->prev       = 0;
    if (self->used.tail != 0) {
        node->prev            = self->used.tail;
        self->used.tail->next = node;
        self->used.tail       = node;
        return;
    }
    self->used.head = node;
    self->used.tail = node;
}
