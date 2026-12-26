/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct List;
struct Item {
    u8 unk_00[0x3C];
    /* 0x3C */ u8 kind;
    u8 unk_3D[0x87];
    /* 0xC4 */ s32 parent;
    /* 0xC8 */ s32 target;
    u8 unk_CC[0xB];
    /* 0xD7 */ u8 unk_D7;
    /* 0xD8 */ u8 unk_D8;
    /* 0xD9 */ u8 unk_D9;
    /* 0xDA */ u8 unk_DA;
    u8 unk_DB[0xD];
    /* 0xE8 */ s32 unk_E8;
    /* 0xEC */ s32 unk_EC;
};

struct Node {
    virtual void n00();
    virtual void n01();
    virtual void n02();
    virtual void n03();
    virtual Node *clone(Node *source);
    virtual void n05();
    virtual void n06();
    virtual void n07();
    virtual void n08();
    virtual void n09();
    virtual void n10();
    virtual void n11();
    virtual void n12();
    virtual void n13();
    virtual void n14();
    virtual void n15();
    virtual void n16();
    virtual void n17();
    virtual void n18();
    virtual void n19();
    virtual void n20();
    virtual void n21();
    virtual void n22();
    virtual void n23();
    virtual void n24();
    virtual void n25();
    virtual void n26();
    virtual void n27();
    virtual void n28();
    virtual void n29();
    virtual void n30();
    virtual void n31();
    virtual void n32();
    virtual void n33();
    virtual void n34();
    virtual void n35();
    virtual void n36();
    virtual void n37();
    virtual void attach(Node *target, u8 a, u8 b, s32 c, s32 d);
    u8 unk_04[8];
    /* 0x0C */ List *owner;
    u8 unk_10[0xE0];
    /* 0xF0 */ Node *inner;
};

struct Entry {
    /* 0x00 */ Item *item;
    /* 0x04 */ Node *node;
    /* 0x08 */ s32 unk_08;
};

struct Ref {
    void *vtable;
    s32 count;
};

struct Counts {
    u32 v[41];
};

struct Self {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual int build();

    u8 unk_04[4];
    /* 0x008 */ u32 count;
    /* 0x00C */ s32 unk_0C;
    /* 0x010 */ Entry *entries;
    /* 0x014 */ u32 counts[41];
    /* 0x0B8 */ u32 unk_B8[41];
    /* 0x15C */ Entry **lists[41];
    /* 0x200 */ s32 unk_200;
    /* 0x204 */ s32 unk_204;
    /* 0x208 */ s32 unk_208;
    /* 0x20C */ Ref *ref;
    /* 0x210 */ s32 unk_210;
    /* 0x214 */ s32 state;

    Node *getNode(int i) {
        return i >= 0 ? entries[i].node : 0;
    }
    void setRef(Ref *r) {
        if (r != 0) {
            r->count++;
            ref = r;
        }
    }
};

extern "C" {
void *func_0201f7ec(u32 count, u32 size, u32 offset, void *construct, void *destroy);
void func_020101b4(void *dst, s32 value, u32 size);
void func_02010194(void *dst, void *src, u32 size);
void *func_0204e3a0(u32 size);
void func_0204ffe4(List *list, Node *node);
void func_0205a404(Self *self);
void func_0206b348(Node *self, Node *parent, u8 a, u8 b);
int func_02058e68(Self *self, Self *other);
}

static inline s32 GetState(const Self *self) {
    return self->state;
}

static inline void Release(Self *self) {
    if (GetState(self) != 0) {
        func_0205a404(self);
    }
}

static inline void Append(Self *self, u32 *used, int to, int from) {
    if (self->counts[from] != 0) {
        func_02010194(self->lists[to] + used[to], self->lists[from], self->counts[from] * 4);
        used[to] += self->counts[from];
    }
}

int func_02058e68(Self *self, Self *other) {
    u8 k1;
    Entry *e2;
    Item *item;
    u32 j;
    Node *a;
    u32 pos;
    Node *b;
    Node *n;
    if (self->state > 0) {
        Release(self);
    }
    self->unk_200 = 0;
    self->unk_210 = 0;
    if (other->state == 0) {
        return 1;
    }
    if (other->state < 2) {
        return 0;
    }
    u32 used[41]  = {0};
    self->unk_210 = other->unk_210;
    self->unk_200 = other->unk_200;
    self->unk_204 = other->unk_204;
    self->count   = other->count;
    self->unk_0C  = other->unk_0C;
    self->unk_208 = other->unk_208;
    self->setRef(other->ref);
    for (u8 k = 0; k < 41; k++) {
        self->counts[k] = other->counts[k];
        self->unk_B8[k] = other->unk_B8[k];
    }
    self->entries = (Entry *) func_0201f7ec(self->count, sizeof(Entry), 0, 0, 0);
    if (self->entries == 0) {
        goto fail;
    }
    func_020101b4(self->entries, 0, self->count * sizeof(Entry));
    {
        u32 total = self->count;
        for (u8 k = 39; k < 41; k++) {
            self->unk_B8[k] = 0;
            total += self->counts[k];
        }
        self->lists[0] = (Entry **) func_0204e3a0(total * 4);
        if (self->lists[0] == 0) {
            goto fail;
        }
        pos = self->counts[0];
        for (k1 = 1; k1 < 41; k1++) {
            if (self->counts[k1] != 0) {
                self->lists[k1] = self->lists[0] + pos;
                pos += self->counts[k1];
            }
        }
    }
    for (u32 i = 0; i < self->count; i++) {
        self->entries[i].item = other->entries[i].item;
        self->entries[i].node = other->entries[i].node->clone(other->entries[i].node);
        if (other->entries[i].node->owner != 0) {
            func_0204ffe4(other->entries[i].node->owner, self->entries[i].node);
        }
        Entry *e                                      = &self->entries[i];
        u32 pos                                       = used[e->item->kind]++;
        self->lists[self->entries[i].item->kind][pos] = e;
    }
    if (self->counts[39] != 0) {
        Append(self, used, 39, 0);
        Append(self, used, 39, 1);
        Append(self, used, 39, 2);
    }
    if (self->counts[40] != 0) {
        Append(self, used, 40, 7);
        Append(self, used, 40, 21);
    }
    if (self->build() == 0) {
        goto fail;
    }
    for (j = 0; j < self->counts[21]; j++) {
        a = other->lists[21][j]->node;
        b = self->lists[21][j]->node;
        if (a->inner->owner != 0) {
            func_0204ffe4(a->inner->owner, b->inner);
        }
        e2   = self->lists[21][j];
        item = e2->item;
        if (item->parent > 0) {
            n = self->getNode(item->parent);
            if (n != 0) {
                func_0206b348(e2->node, n, item->unk_D9, item->unk_D7);
            }
        }
        if (item->target > 0) {
            n = self->getNode(item->target);
            if (n != 0) {
                self->lists[21][j]->node->attach(n, item->unk_DA, item->unk_D8, item->unk_E8, item->unk_EC);
            }
        }
    }
    self->state = 2;
    return 1;
fail:
    func_0205a404(self);
    return 0;
}
