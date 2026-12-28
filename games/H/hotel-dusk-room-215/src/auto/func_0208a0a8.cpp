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
    void Link(Node *node) {
        node->prev = this;
        next       = node;
    }
};

struct List {
    Node *head;
    Node *tail;
    Node *cur;

    Node *First() {
        return cur = head;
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
        Node *node;
        if (head == 0) {
            return 0;
        }
        node = head;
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
        if (tail != 0) {
            node->prev = tail;
            tail->next = node;
            tail       = node;
            return;
        }
        head = node;
        tail = node;
    }
    Node *Last() {
        cur = tail;
        return cur;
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

int func_0208a0a8(Mgr *self, int screen, s16 x, s16 y, s16 count) {
    s16 row   = -1;
    int found = 0;
    int i;
    int j;
    Node *node;

    for (i = 0; i < 48; i++) {
        if (self->lists[screen][i].First() == 0) {
            row   = (s16) i;
            found = 1;
            break;
        }
    }
    if (found != 0) {
        for (j = 1; j < count; j++) {
            node = self->freeList[screen].Pop();

            if (node != 0) {
                node->x = x;
                node->y = y;
                self->lists[screen][row].Push(node);
                self->lists[screen][row].Last();
            } else {
                return -1;
            }
        }
        self->rows[screen][row].x0     = x;
        self->rows[screen][row].y0     = y;
        self->rows[screen][row].x1     = x;
        self->rows[screen][row].y1     = y;
        self->rows[screen][row].unk_0E = self->unk_4C;
        self->rows[screen][row].unk_0F = self->unk_4D;
        self->lists[screen][row].First();
    }
    return row;
}
}
