#include "m2c.h"

struct Base1 {
    s8 unk_00[0x2A8];
};
struct Base2 {
    s32 unk_00;
    s16 unk_04;
};
struct Obj : Base1, Base2 {
    s8 unk_2B0[0x6C8 - 0x2B0];
    s32 unk_6C8;
    s16 unk_6CC;
    s16 unk_6CE;
    s16 unk_6D0;
};
struct Sound {
    s8 unk_00[0x5CC];
    Base2 *owner;
};

extern "C" {
void func_02028384(s32, s32, s32);
void func_0204d8ec(Sound *, s32);
extern Sound data_020ffd7c;

s32 func_ov028_02202a14(Obj *arg0) {
    s32 id;
    s32 ret;

    switch (arg0->unk_04) {
        case 1:
            id = 0x42;
            break;
        case 0:
        default:
            id = 0x1D;
            break;
    }
    ret = 0;
    if (arg0->unk_6CE != 0) {
        data_020ffd7c.owner = arg0;
        func_02028384(arg0->unk_6C8, id, arg0->unk_6CE);
        ret           = 1;
        arg0->unk_6D0 = 1;
        func_0204d8ec(&data_020ffd7c, 1);
    }
    arg0->unk_6CE = 0;
    return ret;
}
}
