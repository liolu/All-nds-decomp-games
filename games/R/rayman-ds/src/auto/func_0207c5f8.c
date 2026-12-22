/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a3dac();                             /* extern */

s32 func_0207c5f8(void *arg0) {
    s32 temp_ip;
    s32 temp_r2;
    s32 temp_r3;

    if ((M2C_FIELD(arg0, s32 *, 0x3C) != 0) || (M2C_FIELD(arg0, s32 *, 0x40) != 0) || (M2C_FIELD(arg0, s32 *, 0x44) != 0)) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r3 & 4) {
        return 0;
    }
    if (temp_r3 & 1) {
        return 0;
    }
    if (temp_r3 & 0xE0000) {
        return 0;
    }
    temp_r2 = temp_r3 & 0x20000000;
    if (temp_r2 != 0) {
        return 0;
    }
    if (temp_r3 & 0x700000) {
        return 0;
    }
    temp_ip = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_ip & 2) {
        if (temp_r3 & 0x400) {
            return 0;
        }
        if (temp_r2 != 0) {
            return 0;
        }
        if (temp_r3 & 0x800) {
            return 0;
        }
        if (temp_r3 & 0x03800000) {
            return 0;
        }
        goto block_23;
    }
block_23:
    if ((temp_ip & 4) && (func_020a3dac(M2C_FIELD(arg0, s32 *, 0x29C)) != 0)) {
        return 0;
    }
    return 1;
}
