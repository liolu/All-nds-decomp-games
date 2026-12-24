/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02070438(s32 arg0, void *arg1, s16 *arg2) {
    s32 temp_r0;
    u8 temp_r0_2;

    temp_r0 = M2C_FIELD(arg1, u8 *, 0) & 0xF0;
    if ((temp_r0 != 0x80) && (temp_r0 != 0x90) && (temp_r0 != 0xE0) && (temp_r0 != 0xF0)) {
        *arg2     = 1;
        temp_r0_2 = M2C_FIELD(arg1, u8 *, 0);
        switch ((s32) temp_r0_2) {                  /* irregular */
            case 0:
                *arg2 = 0;
                return 0;
            case 7:
                return 7;
            case 8:
                return 8;
            case 9:
                return 9;
            case 10:
                return 0xA;
            case 12:
                return 0xC;
            case 13:
                return 0xD;
            case 32:
                return 0x20;
            default:
                return 0x21;
        }
    } else {
        *arg2 = 2;
        if ((M2C_FIELD(arg1, u8 *, 0) == 0x81) && (M2C_FIELD(arg1, u8 *, 1) == 0x40)) {
            return 0x40;
        }
        return 0x41;
    }
}
