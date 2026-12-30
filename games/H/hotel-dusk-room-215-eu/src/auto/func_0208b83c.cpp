#include "m2c.h"

struct Attr {
    s32 w0;
    u16 w1;
};

struct Node {
    Attr *attr;
    s32 tile;
    void *tiles;
    s16 x;
    s16 y;
    s32 unk_10;
    Node *next;
    Node *prev;
};

struct List {
    Node *head;
    Node *tail;
    Node *cur;

    bool First() {
        cur = head;
        return cur ? true : false;
    }
    Node *Get() {
        return cur != 0 ? cur : 0;
    }
    int Next() {
        if (cur == 0) {
            return 0;
        }
        cur = cur->next;
        return cur != 0;
    }
    Node *Pop() {
        Node *node = head;

        if (node == 0) {
            return 0;
        }
        if (cur == node) {
            cur = node->next;
        }
        head = head->next;
        if (head == 0) {
            tail = 0;
            cur  = 0;
        } else {
            head->prev = 0;
        }
        node->next = 0;
        node->prev = 0;
        return node;
    }
    void Push(Node *node) {
        node->next = 0;
        node->prev = 0;
        if (tail == 0) {
            head = node;
            tail = node;
        } else {
            node->prev = tail;
            tail->next = node;
            tail       = node;
        }
    }
};

struct Row {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    u8 unk_0E;
    u8 unk_0F;
};

struct Mgr {
    u8 unk_00[0x4C];
    u8 unk_4C;
    u8 unk_4D;
    u8 unk_4E[2];
    Node nodes[2][128];
    List freeList[2];
    List lists[2][48];
    Row rows[2][48];
    u8 unk_26E8[0x484];
    s32 used[2];
};

extern "C" {
void func_0208b6e8(Mgr *self, u16 kind, s32 screen);

static inline void Clear(Mgr *self, int kind, s32 screen) {
    while (self->lists[screen][kind].First()) {
        func_0208b6e8(self, kind, screen);
    }
}
void func_0208b83c(Mgr *self, s32 screen) {
    s32 i;

    for (i = 0; i < 48; i++) {
        Clear(self, i, screen);
    }
}
}
