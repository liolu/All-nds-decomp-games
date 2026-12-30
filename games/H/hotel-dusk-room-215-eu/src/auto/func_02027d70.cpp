#include "m2c.h"

struct Prop {
    struct {
        s32 kind, value;
    } h;
    s32 v;
};

struct Node {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Prop Get(s32 id);
};

extern "C" {

typedef struct {
    s8 unk_000[0xD0];
    s16 ids[6];
    s8 unk_0DC[0x1AC];
    void *unk_288;
    s8 unk_28C[4];
} Obj;

void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020bf5e8(volatile u16 *, s32);
extern u8 data_0210f110[];

void func_02027d70(Obj *self, Node *node) {
    Prop p;
    s32 i;

    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 1, 0);
    func_02082b04(data_0210f110, 1, 0x3F, 3, -16.0f, 1, 0);
    func_020bf5e8((volatile u16 *) 0x0400006C, 0);
    func_020bf5e8((volatile u16 *) 0x0400106C, 0);
    if (node != 0) {
        p = node->Get(0x1F);
        if (p.h.kind == 7) {
            self->unk_288 = (void *) p.h.value;
        }
    }
    if (self->unk_288 == 0) {
        self->unk_288 = self->unk_28C;
    }
    for (i = 0; i < 6; i++) {
        self->ids[i] = -1;
    }
}
}
