#include "m2c.h"

typedef struct Node {
    s32 attr;
    s32 tile;
    s32 tiles;
    s16 x;
    s16 y;
    s32 unk_10;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    Node *cur;
} List;

typedef struct {
    s32 unk_00[5];
    s32 tiles;
    s32 unk_18;
    s32 tileBase;
    s32 unk_20[3];
} Bank;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 attr[2];
    s32 unk_10;
    struct {
        s32 tiles;
        s32 unk_04;
        s32 tileBase;
        s32 unk_0C[4];
    } banks[2];
    s32 unk_4C;
    Node nodes[2][128];
    List freeList[2];
} Mgr;

extern s32 data_020e1ca0[];

static inline void List_Push(List *list, Node *node) {
    node->next = 0;
    node->prev = 0;
    if (list->tail == 0) {
        list->head = node;
        list->tail = node;
    } else {
        node->prev       = list->tail;
        list->tail->next = node;
        list->tail       = node;
    }
}

static inline void SetAttr(Node *node, s32 tiles, s32 attr) {
    node->attr  = attr;
    node->tiles = tiles;
}
static inline s32 GetAttr(Mgr *self, int screen, int i) {
    return self->attr[screen] + i * 8;
}
static inline s32 GetTiles(Mgr *self, int screen, int i) {
    return self->banks[screen].tiles + i * 256 / 2;
}
void func_0208a504(Mgr *self, s32 mode) {
    int i;
    int screen;
    int count;

    for (screen = 0; screen < 2; screen++) {
        if (screen == 1) {
            count = 78;
        } else {
            count = data_020e1ca0[mode];
        }
        for (i = 0; i < count; i++) {
            self->nodes[screen][i].tile = i * 4 + self->banks[screen].tileBase;
            SetAttr(&self->nodes[screen][i], GetTiles(self, screen, i), GetAttr(self, screen, i));
            if (i != 0) {
                List_Push(&self->freeList[screen], self->nodes[screen] + i);
            }
        }
    }
}
