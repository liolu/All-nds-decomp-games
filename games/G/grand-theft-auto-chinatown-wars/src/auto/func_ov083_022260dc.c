/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov083_022261c4();
s32 func_020aa570();
s32 func_020ac0cc();
s32 func_ov083_02225e38();
s32 func_020a74d8();
void func_020bd540();
void func_ov083_02224358();
void func_020a6cf8();
void func_020bd448();
void func_020ad684();
void func_020a4e24();
void func_020ad730();
void func_020a72ac();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov083_022260dc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if (func_020aa570(func_ov083_022261c4(arg0 + 0x2C, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov083_022261c4(arg0 + 0x2C, arg1);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
    if ((func_020ac0cc(&data_021ec67c, 1) != 3) && (func_020a74d8(func_ov083_02225e38(arg0 + 0x1C, arg1)) != 0)) {
        func_020bd540(&data_021ebfe9, 1);
        func_ov083_02224358(sp14);
        func_020a6cf8(sp1C, func_ov083_02225e38(arg0 + 0x1C, arg1));
        func_020bd448(spC, &data_021ebfe9, 5, sp1C, 1, -1, 0);
        func_020ad684(sp14, spC);
        func_020a4e24(spC);
        func_020ad730(sp14);
        func_020bd540(&data_021ebfe9, 0);
        func_020a4e24(sp14);
    }
    if (func_020a74d8(func_ov083_02225e38(arg0 + 0x1C, arg1)) != 0) {
        if (arg2 != 0) {
            func_020a72ac(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
            return;
        }
        {
            s32 *obj = (s32 *) func_ov083_02225e38(arg0 + 0x1C, arg1);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
}
