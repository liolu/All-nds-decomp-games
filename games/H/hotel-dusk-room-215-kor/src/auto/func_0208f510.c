#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

typedef struct Node {
    s32 unk_00[4];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    u8 unk_20[0x48];
    s16 kind;
    s16 id;
    s16 x;
    s16 y;
    s16 used;
    s16 unk_72;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    Node *cur;
} List;

typedef struct {
    s32 base;
    s32 unk_04;
    Node nodes[2][56];
    u8 unk_3648[0xE00];
    List list;
    s16 unk_4454[56];
    s16 unk_44C4;
} Mgr;

typedef struct {
    s32 shown;
    s32 total;
} Count;

extern Count data_021f54a8;

static inline void List_Reset(List *list) {
    list->cur = list->head;
}
static inline Node *List_Get(List *list) {
    return list->cur != 0 ? list->cur : 0;
}
static inline s32 List_Next(List *list) {
    if (list->cur == 0) {
        return 0;
    }
    list->cur = list->cur->next;
    return list->cur == 0 ? NO : YES;
}

extern const s32 data_020e2d64[];
s32 func_0207fb8c(Node *, s32, s32, s32, s32, s32, s32, s32);

s32 func_0208f510(Mgr *self, s32 kind, s32 id, s16 x, s16 y, s32 arg5, s16 priority) {
    Node *node;
    s32 found  = 0;
    s32 result = 0;
    s32 i;

    if (priority < 0) {
        priority = self->unk_44C4;
    }
    List_Reset(&self->list);
    for (i = 0; i < 0x70; i++) {
        node = List_Get(&self->list);
        if (node == 0) {
            return 0;
        }
        if (node->kind == kind && node->id == id) {
            found = 1;
            break;
        }
        List_Next(&self->list);
    }
    if (found) {
        const s32 *names = data_020e2d64;

        node->x = x;
        node->y = y;
        result  = func_0207fb8c(node, (u8) id, arg5, x, y, (s8) priority, 1, names[kind]);
        List_Reset(&self->list);
        data_021f54a8.total++;
    }
    return result;
}
