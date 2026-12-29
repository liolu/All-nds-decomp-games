#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;

s32 func_020e30c0(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk_0c != 0) {
        return 0;
    }
    arg0->unk_14 = 1;
    arg0->unk_18 = arg1;
    arg0->unk_1c = arg2;
    arg0->unk_20 = arg3;
    arg0->unk_24 = arg4;
    return 1;
}
