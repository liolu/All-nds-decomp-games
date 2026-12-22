/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

void func_0200ea08(s32 arg0) {
    s32 temp_r3;

    if (arg0 < 0xA1) {
        return;
    }
    temp_r3                                                   = arg0 - 0xA1;
    M2C_FIELD((data_020ca580 + (temp_r3 * 8)), s32 *, 0x52B4) = 0;
    M2C_FIELD((data_020ca580 + (temp_r3 * 8)), s8 *, 0x52B1)  = 0;
}
