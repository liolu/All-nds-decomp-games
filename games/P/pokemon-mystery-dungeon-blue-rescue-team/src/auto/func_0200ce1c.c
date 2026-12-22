/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0200ce1c(void *arg0) {
    s16 temp_r2;

    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
    if ((u32) M2C_FIELD(arg0, u8 *, 4) < 0x3CU) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 4) = 0U;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    if ((u32) M2C_FIELD(arg0, u8 *, 3) < 0x3CU) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 3) = 0U;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    if ((u32) M2C_FIELD(arg0, u8 *, 2) < 0x3CU) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0U;
    temp_r2                  = M2C_FIELD(arg0, s16 *, 0);
    if ((s32) temp_r2 < 0x270F) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_r2 + 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 3)  = 0x3BU;
    M2C_FIELD(arg0, u8 *, 2)  = 0x3BU;
    M2C_FIELD(arg0, s16 *, 0) = 0x270F;
}
