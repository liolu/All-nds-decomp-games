#include "m2c.h"

u32 func_02021d48();                          /* extern */

s32 func_0206d780(void *arg0) {
    u8 temp_r1;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) > 0x3B9ACA00U) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x17) > 0xCU) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x16) > 0xCU) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x1D) > 0xCU) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x15);
    switch ((s32) temp_r1) {                        /* irregular */
        default:
            return 0;
        case 0xFF:
        case 0x1:
        case 0x2:
        case 0x3:
        case 0x4:
        case 0x5:
        case 0x6:
        case 0x7:
        case 0x9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
            if (func_02021d48(arg0 + 8) <= 0xCU) {
                return 1;
            }
            return 0;
    }
}
