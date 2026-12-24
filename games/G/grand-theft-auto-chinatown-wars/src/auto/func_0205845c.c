/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053840();
void func_020602a0();
extern M2C_UNK data_021e1040;

void func_0205845c(void *arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0xCB) == 0) {
        func_02053840((s32) arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0xBC)        = 0;
        M2C_FIELD(&data_021e1040, s16 *, 6) = 0;
        temp_r1                             = M2C_FIELD(arg1, s32 *, 8);
        if (temp_r1 < 0x60) {
            (*(s32 *) sp8)           = 0xFFFF2000;
            M2C_FIELD(sp8, s32 *, 4) = 0;
            func_020602a0((s32) (arg0 + 0x98), (s32) sp8);
            return;
        }
        if (temp_r1 > 0xA0) {
            (*(s32 *) sp0)           = 0xE000;
            M2C_FIELD(sp0, s32 *, 4) = 0;
            func_020602a0((s32) (arg0 + 0x98), (s32) sp0);
        }
    }
}
