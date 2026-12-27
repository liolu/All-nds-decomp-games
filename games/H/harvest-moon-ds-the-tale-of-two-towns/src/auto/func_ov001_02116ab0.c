/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0203d420;

s32 func_ov001_02116ab0(void) {
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0xAU) {
        return 0;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0x1EU) {
        return 1;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0x3CU) {
        return 2;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0x64U) {
        return 3;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0x96U) {
        return 4;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0xD2U) {
        return 5;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0x118U) {
        return 6;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0x168U) {
        return 7;
    }
    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x76) < 0x1C2U) {
        return 8;
    }
    return 9;
}
