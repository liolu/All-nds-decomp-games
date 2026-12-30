#include "m2c.h"

struct Base1 {
    s8 unk_00[0x2A8];
};
struct Base2 {
    s32 unk_00;
    s16 unk_04;
};
struct Obj : Base1, Base2 {
    s8 unk_2B0[0x17AC - 0x2B0];
    s32 unk_17AC;
    s16 unk_17B0;
    s16 unk_17B2;
    s16 unk_17B4;
};
struct Sound {
    s8 unk_00[0x5CC];
    Base2 *owner;
};

extern "C" {
void func_02028384(s32, s32, s32);
void func_0204d8ec(Sound *, s32);
extern Sound data_020ffd7c;

s32 func_ov026_021feab4(Obj *arg0) {
    s32 ret = 0;

    if (arg0->unk_17B2 == 1) {
        data_020ffd7c.owner = arg0;
        func_02028384(arg0->unk_17AC, 0x19, 1);
        ret            = 1;
        arg0->unk_17B4 = 1;
        func_0204d8ec(&data_020ffd7c, 1);
    } else if (arg0->unk_17B2 == 2) {
        data_020ffd7c.owner = arg0;
        func_02028384(arg0->unk_17AC, 0x19, 2);
        ret            = 1;
        arg0->unk_17B4 = 1;
        func_0204d8ec(&data_020ffd7c, 1);
    }
    arg0->unk_17B2 = 0;
    return ret;
}
}
