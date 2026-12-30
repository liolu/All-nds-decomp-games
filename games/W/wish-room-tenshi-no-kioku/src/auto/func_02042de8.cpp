#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s16 h;
            s32 i;
            f32 f;
            void *p;
        } u;
    } h;
    void *obj;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Var get(s32 id);
};

enum {
    NO,
    YES
};

struct Choice {
    u8 unk_00[0xC];
    s32 index;
};
struct Obj {
    s32 unk_000;
    s16 unk_004;
    s16 unk_006;
    s32 unk_008;
    u8 unk_00C[0xA];
    s16 unk_016;
    u8 unk_018;
    u8 unk_019;
    u8 unk_01A;
    u8 unk_01B[7];
    s16 unk_022;
    u8 unk_024[0x2BA];
    u8 unk_2DE;
    u8 unk_2DF[5];
    Choice *choice;
    void *unk_2E8;
    s32 unk_2EC;
    s32 unk_2F0;
    s32 unk_2F4;
    s16 unk_2F8;
    s16 unk_2FA;
    s32 unk_2FC;
    u8 unk_300;
    s16 unk_302;
    s32 unk_304;
    u8 unk_308;
    u8 unk_309;
    s32 unk_30C;
    s32 unk_310;
    s16 unk_314;
    s16 unk_316;
    s16 unk_318;
    s16 unk_31A;
    s16 unk_31C_b;
    s16 unk_31C;
};

extern "C" {
s32 func_020989d0(void *);
s32 func_02097358(void *);
extern s32 data_0211020c[];
extern s32 data_02104738[];

static inline bool IsOne(void) {
    return func_020989d0(data_0211020c) == 1;
}

s32 func_02042de8(Obj *self, Task *node) {
    self->unk_008 = 0;
    self->choice  = 0;
    if (node != 0) {
        Var var;

        var = node->get(0);
        if (var.h.type == 10) {
            self->choice = (Choice *) var.obj;
            if (func_020989d0(data_0211020c) == 1) {
                self->choice->index = 0;
            }
            if (func_02097358(data_02104738) && func_020989d0(data_0211020c) == 2) {
                self->choice->index = 1 - self->choice->index;
            }
        }
        var = node->get(0x1C);
        if (var.h.type == 1) {
            self->unk_022 = var.h.u.h;
        }
        var = node->get(0xD);
        if (var.h.type == 10) {
            self->unk_2E8 = var.obj;
        }
        var = node->get(0x21);
        if (var.h.type == 7) {
            self->unk_2F0 = var.h.u.i;
        }
        var = node->get(0x22);
        if (var.h.type == 7) {
            self->unk_2F4 = var.h.u.i;
        }
        var = node->get(0x23);
        if (var.h.type == 1) {
            self->unk_01A = var.h.u.h != 0 ? 1 : 0;
        }
        var = node->get(0x6F);
        if (var.h.type == 1) {
            self->unk_004 = var.h.u.h;
        }
        var = node->get(0x71);
        if (var.h.type == 1) {
            self->unk_016 = var.h.u.h;
        }
        var = node->get(0x74);
        if (var.h.type == 6) {
            self->unk_30C = var.h.u.i;
        }
        var = node->get(0x76);
        if (var.h.type == 1) {
            self->unk_314 = var.h.u.h;
        } else {
            self->unk_314 = -1;
        }
        var = node->get(0x7B);
        if (var.h.type == 1) {
            self->unk_31A = var.h.u.h;
        }
        var = node->get(0x80);
        if (var.h.type == 1) {
            self->unk_31C_b = var.h.u.h;
        } else {
            self->unk_31C_b = 0;
        }
    }
    self->unk_018 = 1;
    self->unk_302 = 0;
    if (self->choice->index == 2) {
        self->unk_2DE = 1;
    }
    self->unk_300 = 0;
    if (func_020989d0(data_0211020c) == 1) {
        self->unk_2FA = 1;
    } else {
        self->unk_2FA = 0;
    }
    self->unk_31C = 0x93;
    self->unk_308 = 0;
    self->unk_309 = 0;
    return 1;
}
}
