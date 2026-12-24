/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov024_02220e58();
void func_ov024_0222141c();
s32 func_ov024_02221020();
s32 func_ov024_02220ed8();
void func_ov024_02220edc();
void func_ov024_022213c4(void *arg0) {
    s32 temp_r2;
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
        if (func_ov024_02220e58() > (s32) M2C_FIELD(arg0, s32 *, 0x18)) {
            func_ov024_0222141c((s32) arg0);
            return;
        }
        temp_r5 = func_ov024_02221020((s32) arg0);
        temp_r2 = func_ov024_02220ed8((s32) arg0) - 2;
        if ((temp_r5 < 2) || (temp_r5 > 0xFE)) {
            func_ov024_0222141c((s32) arg0);
            return;
        }
        if ((temp_r2 < 2) || (temp_r2 > 0xBE)) {
            func_ov024_0222141c((s32) arg0);
            return;
        }
        func_ov024_02220edc((s32) arg0, temp_r5, temp_r2);
    }
}
