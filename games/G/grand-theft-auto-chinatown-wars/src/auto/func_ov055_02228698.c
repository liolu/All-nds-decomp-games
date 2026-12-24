/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a14b8();
void func_ov055_022277d4();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
extern M2C_UNK data_021ec67c;

s32 func_ov055_02228698(void *arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r1;
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0xC84) == 0) {
        func_020a14b8(spC);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0xC48);
        func_ov055_022277d4(spC, temp_r1, temp_r1 + 0xC);
        func_020a6b2c(sp4, &data_021ec67c);
        func_02001970(sp0, 0x1000);
        if (func_020aa5f0(spC, sp4, sp0) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a6bcc(sp4);
        if (var_r4 != 0) {
            func_020a17c8(spC);
            return 1;
        }
        func_020a17c8(spC);
    }
    return 0;
}
