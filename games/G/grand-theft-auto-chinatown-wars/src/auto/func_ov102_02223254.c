/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov102_022232d4();
s32 func_020a74d8();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_02001ff8();
void func_01ff91c0();
void func_020a6d30();
void func_020b40d4();
extern M2C_UNK data_021ebfe9;

void func_ov102_02223254(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r6;

    if (func_020a74d8(func_ov102_022232d4(arg0 + 0x5C, arg1)) == 0) {
        func_020bd22c((s32) sp0, (s32) &data_021ebfe9, arg2, 0);
        func_020a68dc(func_ov102_022232d4(arg0 + 0x5C, arg1), (s32) sp0);
        func_02016cf4((s32) sp0);
        func_02001ff8((s32) sp8, arg0 + 0x20);
        temp_r6 = func_ov102_022232d4(arg0 + 0x5C, arg1);
        func_01ff91c0((s32) sp14, (s32) sp8, arg3);
        func_020a6d30(temp_r6, (s32) sp14, 0, 0);
        func_020b40d4(func_ov102_022232d4(arg0 + 0x5C, arg1), arg4);
    }
}
