#include "m2c.h"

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

struct List {
    Node *head;
    Node *tail;
    Node *cur;

    void Reset() {
        cur = head;
    }
    Node *Get() {
        return cur != 0 ? cur : 0;
    }
    s32 Next() {
        if (cur == 0) {
            return 0;
        }
        cur = cur->next;
        if (cur == 0) {
            return 0;
        }
        return 1;
    }
    s32 Count() {
        s32 n;
        s32 more;

        n   = 0;
        cur = head;
        if (cur != 0) {
            n++;
        }
        while (1) {
            if (cur == 0) {
                more = 0;
            } else {
                cur = cur->next;
                if (cur == 0) {
                    more = 0;
                } else {
                    more = 1;
                }
            }
            if (more == 0) {
                break;
            }
            n++;
        }
        cur = head;
        return n;
    }
    Node *PopFront() {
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
    Node *PopBack() {
        Node *node = tail;

        if (node == 0) {
            return 0;
        }
        if (cur == node) {
            cur = node->prev;
        }
        tail = tail->prev;
        if (tail == 0) {
            head = 0;
            cur  = 0;
        } else {
            tail->next = 0;
        }
        node->next = 0;
        node->prev = 0;
        return node;
    }
    Node *Remove() {
        Node *node = cur;

        if (node == 0) {
            return 0;
        }
        if (node == head) {
            return PopFront();
        }
        if (node == tail) {
            return PopBack();
        }
        if (node->prev != 0) {
            node->prev->next = node->next;
        }
        if (cur->next != 0) {
            cur->next->prev = cur->prev;
        }
        cur        = cur->next;
        node->next = 0;
        node->prev = 0;
        return node;
    }
};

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
} Total;

extern "C" {
extern Total data_021f501c;
void func_0207ef94(Node *node, s32 arg1);
void func_0207edc8(Node *node);

void func_0208dd38(Mgr *self, s16 kind, s16 id) {
    Node *node;
    s32 i;

    if (self->nodes[id][kind].used == 0) {
        return;
    }
    if (self->list.Count() == 0) {
        return;
    }
    self->nodes[id][kind].used = 0;
    self->list.Reset();
    for (i = 0; i < 0x70; i++) {
        node = self->list.Get();
        if (node->kind == kind && node->id == id) {
            self->list.Remove();
            break;
        }
        if (self->list.Next() == 0) {
            return;
        }
    }
    data_021f501c.total--;
    func_0207ef94(node, 0);
    func_0207edc8(node);
    self->list.Reset();
}
}
