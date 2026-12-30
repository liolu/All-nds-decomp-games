#include "m2c.h"

extern "C" {

struct Base {
    u8 pad_000[0x2A8];
};

struct Part {
    u8 pad_000[0x58];
    s32 state;
    u8 pad_05C[0x9AC - 0x5C];
};

struct Obj : Base, Part {
    u8 pad_C54[0xCAC - 0xC54];
    void *unk_CAC;
    u8 pad_CB0[2];
    s16 unk_CB2;
    s16 unk_CB4;
};

struct Global {
    u8 pad_000[0x5CC];
    Part *unk_5CC;
};

extern Global data_020ffd7c;
void func_02028384(void *, s32, s32);
void func_0204d8ec(Global *, s32);

s32 func_ov002_022015bc(Obj *self, s32 kind) {
    s32 ret;

    switch (self->state) {
        case 0:
            kind = 3;
            break;
        case 1:
        case 3:
            kind = 0x10;
            break;
        case 2:
            return 0;
    }
    ret = 0;
    if (self->unk_CB2 != 0) {
        data_020ffd7c.unk_5CC = self;
        func_02028384(self->unk_CAC, kind, self->unk_CB2);
        ret           = 1;
        self->unk_CB4 = 1;
        func_0204d8ec(&data_020ffd7c, 1);
    }
    self->unk_CB2 = 0;
    return ret;
}
}
