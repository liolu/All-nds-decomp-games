/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02050a04(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_r1;
    u16 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x80);
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x80) = (u16) (temp_r1 | 0x40);
        temp_r1_2                    = M2C_FIELD(arg0, u16 *, 0x80);
        if (arg2 != 0) {
            M2C_FIELD(arg0, u16 *, 0x80) = (u16) (temp_r1_2 | 0x80);
        } else {
            M2C_FIELD(arg0, u16 *, 0x80) = (u16) (temp_r1_2 & ~0x80);
        }
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x80) = (u16) (temp_r1 & ~0x40);
    M2C_FIELD(arg0, u16 *, 0x80) = (u16) (M2C_FIELD(arg0, u16 *, 0x80) & ~0x80);
}
