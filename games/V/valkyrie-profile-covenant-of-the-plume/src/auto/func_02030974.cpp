/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Heap;
struct List;

struct Object {
    virtual void destroy(Heap *heap);
    virtual void release(Heap *heap);
};

struct Node {
    Node *prev;
    Node *next;
};

struct Item : public Object, public Node {};

struct Owner {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Release();
};

struct Self : public Owner, public Node {
    /* 0x0C */ u8 unk_0C[8];
    /* 0x14 */ Object *unk_14;
    /* 0x18 */ u8 unk_18[0x44];
    /* 0x5C */ List *list;
    /* 0x60 */ u8 unk_60[0x160];
    /* 0x1C0 */ Object *unk_1C0;
    /* 0x1C4 */ u8 unk_1C4[4];
    /* 0x1C8 */ Object *unk_1C8;
    /* 0x1CC */ u8 unk_1CC[4];
    /* 0x1D0 */ void *unk_1D0;
    /* 0x1D4 */ void *unk_1D4;
};

extern "C" {
Node *func_0202f514(List *list, Heap *heap);
void func_0202ce80(s32 code, void *msg);
void func_0202f46c(List *list, Node *node, Heap *heap);
void func_0202f364(List *list, Heap *heap);
void func_02034df4(void *p);
void func_0202ce30(void *p, s32 size);
void func_0203582c(void *p, Heap *heap);
extern u8 data_02097c74[];
extern Heap data_020b33c0;
extern List *data_020b378c;
extern Heap data_020b3868;

void func_02030974(Self *self, s32 *out) {
    *out = 0;
    if (self->list != 0) {
        Node *node = func_0202f514(self->list, &data_020b33c0);
        if (node != 0) {
            func_0202ce80(1, data_02097c74);
        }
        while (node != 0) {
            Node *next = node->next;
            func_0202f46c(self->list, node, &data_020b33c0);
            static_cast<Item *>(node)->destroy(&data_020b3868);
            node = next;
        }
    }
    func_0202f46c(data_020b378c, self, &data_020b33c0);
    if (self->list != 0) {
        func_0202f364(self->list, &data_020b33c0);
        self->list = 0;
    }
    if (self->unk_1C0 != 0) {
        self->unk_1C0->destroy(&data_020b3868);
        self->unk_1C0 = 0;
    }
    if (self->unk_1D4 != 0) {
        void *p = self->unk_1D4;
        if (p != 0) {
            func_02034df4(p);
            func_0202ce30(p, 0xA4);
        }
        self->unk_1D4 = 0;
    }
    if (self->unk_14 != 0) {
        self->unk_14->destroy(&data_020b33c0);
        self->unk_14 = 0;
    }
    if (self->unk_1D0 != 0) {
        func_0203582c(self->unk_1D0, &data_020b3868);
        self->unk_1D0 = 0;
    }
    if (self->unk_1C8 != 0) {
        self->unk_1C8->release(&data_020b3868);
        self->unk_1C8 = 0;
    }
    if (self != 0) {
        self->Release();
    }
}
}
