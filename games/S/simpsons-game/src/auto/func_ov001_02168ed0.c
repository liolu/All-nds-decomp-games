/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov001_02168ed0(s32 arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) < 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x68);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) > temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x60) = temp_r2;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) < 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x64);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) > temp_r2_2) {
        M2C_FIELD(arg0, s32 *, 0x5C) = temp_r2_2;
    }
}
