/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203798c();
s32 func_0208d708();
s32 func_020aba0c();
void func_0208d260();
extern s32 data_027e02cc;
extern s32 data_027e06f8;

void func_ov178_0223539c(void *arg0) {
    s32 temp_r5;
    u32 temp_r1;
    void *temp_r0;

    temp_r1 = data_027e02cc - M2C_FIELD(arg0, s32 *, 0xDC);
    if ((M2C_FIELD(arg0, s32 *, 0xE0) == 5) && (temp_r1 > 0x32U)) {
        temp_r5 = data_027e06f8;
        if (func_0203798c(temp_r5, (s32) temp_r1) != 0) {
            temp_r0                         = (void *) func_020aba0c(func_0208d708(temp_r5, M2C_FIELD(arg0, s32 *, 0x9C)));
            M2C_FIELD(temp_r0, s32 *, 0x44) = 1;
            func_0208d260((s32) temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0xE0) = 6;
    }
}
