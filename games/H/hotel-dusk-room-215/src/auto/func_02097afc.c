#include "m2c.h"

s32 func_02097a80();
s32 func_02097abc();
void func_0209798c();
s32 func_02097eb0();
void func_02097e94();
s32 func_02097afc(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    temp_r0_2 = func_02097a80(arg0, (s32) (u8) arg2);
    if (temp_r0_2 == -1) {
        return -1;
    }
    temp_r0_3 = func_02097abc(arg0, (s32) (u8) arg1);
    if (temp_r0_3 != -1) {
        func_0209798c(arg0, temp_r0_3);
    }
    temp_r5 = (s16) arg1;
    if (func_02097eb0(arg0, temp_r5) == 0) {
        func_02097e94(arg0, temp_r5, 1);
    }
    temp_r0                        = arg0 + temp_r0_2;
    M2C_FIELD(temp_r0, s8 *, 0x44) = (s8) arg1;
    return (s32) temp_r0;
}
