/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020ded10;

void func_02009820(void *arg0, void *arg1) {
    u8 temp_r3;
    u8 var_r2;

    temp_r3 = M2C_FIELD(arg1, u8 *, 0);
    if (temp_r3 & 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        M2C_FIELD(arg0, u8 *, 0) = 0U;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0)  = temp_r3;
    M2C_FIELD(arg0, s8 *, 1)  = 0;
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u8 *, 4)  = (u8) M2C_FIELD(((M2C_FIELD(arg1, u16 *, 2) * 0x24) + data_020ded10), u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 5)  = (u8) M2C_FIELD(arg1, u8 *, 4);
}
