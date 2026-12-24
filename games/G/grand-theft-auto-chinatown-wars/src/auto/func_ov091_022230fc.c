/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a77c0();
void func_020a3818();
void func_020a6cf8();
void func_020a2998();
void func_020a2990();
s32 func_020a2234();
s32 func_020ad9e8();
void func_020a14b8();
void func_02002008();
void func_020a1694();
void func_020bdc44();
s32 func_020a2b10();
void func_02016c68();
void func_020ad988();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02226da0;

void func_ov091_022230fc(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r4;
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0x74) != 0) && (func_020a77c0(arg0 + 0x74) == 2)) {
        var_r4 = 0;
        func_020a3818(sp30, &data_ov091_02226da0);
        func_020a6cf8(sp3C, &data_021ec67c);
        func_020a2998(sp48, sp3C, sp30);
        func_020a2990(sp18, sp48);
        if ((func_020a2234(sp18, 0x64) != 0) && (func_020ad9e8(&data_021ec67c) == 0)) {
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            func_020a14b8(sp1C);
            func_02002008(sp14, 0x28);
            func_020a6cf8(sp24, &data_021ec67c);
            func_020a1694(sp1C, sp24, sp14);
            func_020bdc44(spC, &data_021ebfe9, sp1C, 0, 0, 1, 1);
            temp_r4 = func_020a2b10(spC);
            func_02016c68(spC);
            if (temp_r4 != 0) {
                func_020ad988(&data_021ec67c, 1, 0, 1, 1);
            }
            func_020a17c8(sp1C);
        }
    }
}
