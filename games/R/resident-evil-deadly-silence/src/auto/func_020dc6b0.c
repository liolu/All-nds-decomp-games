#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x20];
    s32 unk_3c;
    s32 unk_40;
    u8 unk_44[0x44];
    s32 unk_88;
    s32 unk_8c;
} Obj;

s32 func_020dc6b0(Obj *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = arg0->unk_8c;
    *arg2 = arg0->unk_40 - arg0->unk_8c;
    *arg3 = arg0->unk_18 - arg0->unk_88;
    return arg0->unk_3c;
}
