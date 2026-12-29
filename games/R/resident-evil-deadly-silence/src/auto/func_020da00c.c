/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02;
    s8 unk_03;
    s32 unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
    u8 unk_18[0x8];
    s32 unk_20;
} Obj;

void func_020da2d4(M2C_UNK);
M2C_UNK func_020e0d64(M2C_UNK);
M2C_UNK func_020e0de8(M2C_UNK);

void func_020da00c(Obj *arg0) {
    if (arg0->unk_01 == 2) {
        arg0->unk_01 = (s8) func_020e0de8(arg0->unk_04);
        arg0->unk_20 = (s32) (func_020e0d64(arg0->unk_04) - arg0->unk_14);
        if ((u32) (u8) (s8) (arg0->unk_01 - 3) <= 1U) {
            arg0->unk_14 = (s32) (arg0->unk_14 + arg0->unk_20);
            func_020da2d4((s32) arg0);
        }
    }
    if (arg0->unk_03 != 1) {
        return;
    }
    if (func_020e0de8(arg0->unk_04) != 1) {
        return;
    }
    arg0->unk_20 = (s32) (func_020e0d64(arg0->unk_04) - arg0->unk_14);
    func_020da2d4((s32) arg0);
    arg0->unk_01 = 1;
    arg0->unk_03 = 0;
}
