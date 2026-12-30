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

s32 func_0208f920(Mgr *self, s32 kind, s32 id) {
    s32 result = 0;
    s32 i;

    List_Reset(&self->list);
    for (i = 0; i < 0x70; i++) {
        Node *node = List_Get(&self->list);

        if (node != 0 && node->kind == kind && node->id == id) {
            result = node->unk_10;
            break;
        }
        if (List_Next(&self->list) == 0) {
            break;
        }
    }
    List_Reset(&self->list);
    return result;
}
