/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov102_022233b0();
s32 func_020a74d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_02001ff8();
void func_01ff91c0();
void func_020a6d30();
void func_020b40d4();
void func_020b7b9c();
extern M2C_UNK data_021ebfe9;

void func_ov102_02223318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 temp_r6;

    if (func_020a74d8(func_ov102_022233b0(arg0 + 0x7C, arg1)) == 0) {
        func_020bcfa0((s32) sp8, (s32) &data_021ebfe9, arg2, 0, /* extra? */ 1, /* extra? */ 0);
        func_020b785c(func_ov102_022233b0(arg0 + 0x7C, arg1), (s32) sp8);
        func_02016c74((s32) sp8);
        func_02001ff8((s32) sp10, arg0 + 0x20);
        temp_r6 = func_ov102_022233b0(arg0 + 0x7C, arg1);
        func_01ff91c0((s32) sp1C, (s32) sp10, arg3);
        func_020a6d30(temp_r6, (s32) sp1C, 0, 0);
        func_020b40d4(func_ov102_022233b0(arg0 + 0x7C, arg1), arg4);
        func_020b7b9c(func_ov102_022233b0(arg0 + 0x7C, arg1), 1);
    }
}
