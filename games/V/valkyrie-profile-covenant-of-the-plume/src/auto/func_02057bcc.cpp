/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
struct Pair {
    s32 v[2];
};
struct Key {
    Pair pos;
    u8 type;
};
struct Ref {
    virtual ~Ref();
    s32 refs;
};
struct NodeBase {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void stop();
    virtual s32 match(Key *k);
    s32 unk4;
    NodeBase *next;
};
struct Node : public NodeBase {
    Ref ref;
};
struct List {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void remove(Node *n);
    s32 anchor[4];
    static inline Node *find(List *l, Key k) {
        Node *n = *(Node **) &l->anchor[2];
        for (;;) {
            if (n == (Node *) l->anchor) {
                break;
            }
            if (n->match(&k) == 1) {
                return n;
            }
            n = (Node *) n->next;
        }
        return 0;
    }
    inline s32 kill(Key k) {
        Node *n = find(this, k);
        if (n == 0) {
            return 0;
        }
        if (n->ref.refs == 1) {
            n->stop();
            this->remove(n);
        }
        if (n != 0) {
            if (--n->ref.refs == 0) {
                delete &n->ref;
            }
        }
        return 1;
    }
};
struct Mgr {
    List a;
    List b;
};
extern Mgr *data_020b8ba8;
struct Desc {
    Key key;
    s32 extra[2];
};
struct Src {
    u8 pad[0x18];
    Pair pos;
    u8 type;
};
struct Self {
    u8 pad0[0xc];
    Src *src0;
    Src *src1;
    u8 pad1[0x11];
    u8 unk25;
    u8 unk26;
};
void func_02057bcc(Self *self) {
    if (self->unk26 == 0) {
        return;
    }
    if (self->src0 != 0) {
        Desc d;
        *(u64 *) &d.key.pos = *(u64 *) &self->src0->pos;
        Mgr *m              = data_020b8ba8;
        d.key.type          = self->src0->type;
        if (!m->a.kill(d.key)) {
            return;
        }
    }
    if (self->src1 != 0) {
        Desc d;
        *(u64 *) &d.key.pos = *(u64 *) &self->src1->pos;
        Mgr *m              = data_020b8ba8;
        d.key.type          = self->src1->type;
        if (!m->b.kill(d.key)) {
            return;
        }
    }
    self->unk25 = 0;
    self->unk26 = 0;
}
}
