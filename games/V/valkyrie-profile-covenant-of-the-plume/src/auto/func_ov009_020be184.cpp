/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Screen {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void update();
};
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void update();
};
struct Root {
    u8 pad0[0xC4];
    Sub *sub;
};
struct Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void destroy(s32 a);
};
struct Ring {
    virtual void v00(s32 arg);
    s32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
struct Flags {
    u8 done : 1;
};
struct Self {
    u8 pad0[0x38];
    s32 unk_38;
    Child *child;
    u8 done : 1;
};
struct Sound {
    u8 pad0[0xA48];
    s32 unk_A48;
};

extern "C" {
void func_0204cc70();
void func_ov009_020be2b4(Self *);
void func_02066d50(s32, s32);
void func_02067484(s32);
void func_0205161c(s32);
void func_02066490(Self *);
void func_0204ccf0();
extern Root *data_020b8260;
extern Ring data_020b8274;
extern s32 data_020b8b94;
extern Screen *data_020b8bc4;
extern Screen *data_020b8bc8;
extern Screen *data_020b8bcc;
extern Sound data_020bcc00;

static inline s32 ring_gap(Ring *r) {
    s32 d;
    if (r->unk_8 > r->unk_C) {
        d = r->unk_8 - r->unk_C - 1;
    } else {
        d = r->unk_8 + 0x100 - r->unk_C;
    }
    return d;
}

void func_ov009_020be184(Self *self) {
    func_0204cc70();
    func_ov009_020be2b4(self);
    do {
        data_020b8bc4->update();
        data_020b8bcc->update();
        data_020b8bc8->update();
        data_020b8260->sub->update();
    } while (!self->done);
    if (self->child != 0) {
        self->child->destroy(0);
        self->child = 0;
    }
    func_02066d50(data_020bcc00.unk_A48, self->unk_38);
    func_02067484(0);
    {
        Ring *ring = &data_020b8274;
        while (ring_gap(ring) > 0) {
            ring->v00(0);
        }
    }
    func_0205161c(data_020b8b94);
    func_02066490(self);
    func_0204ccf0();
}
}
