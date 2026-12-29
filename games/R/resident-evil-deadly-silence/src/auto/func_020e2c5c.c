/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x60];
    s8 unk_6c;
    u8 unk_6d[0x53];
    s32 unk_c0;
} Obj;

M2C_UNK func_020df2d8(M2C_UNK);
void func_020df398(M2C_UNK, M2C_UNK);
M2C_UNK func_020df3c4(M2C_UNK);
void func_020e0b88(M2C_UNK, M2C_UNK);
void func_020e0da8(M2C_UNK, M2C_UNK);

void func_020e2c5c(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r4 = arg0->unk_08;
    temp_r0 = arg0->unk_04;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = func_020df2d8(temp_r0);
    if (arg0->unk_02 == 4) {
        func_020e0b88(arg0->unk_08, 0x7FFFFFFF);
        return;
    }
    if (arg0->unk_6c == 0) {
        if (func_020df3c4(arg0->unk_04) >= (s32) arg0->unk_c0) {
            func_020df398(arg0->unk_04, -1);
        }
        func_020e0b88(arg0->unk_08, 0x7FFFFFFF);
        return;
    }
    func_020e0da8(temp_r4, (s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 0xA) >> 0x15)) >> 0xB);
}
