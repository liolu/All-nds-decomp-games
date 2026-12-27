#include "m2c.h"

s32 func_02000ffc();                             /* extern */
u32 func_0202c094();                                /* extern */
extern s8 data_0215cc65;
extern void *data_0215de24;

void func_02076d50(void *arg0) {
    s32 temp_r5;
    u8 temp_r0;
    void *temp_r6;

    if (M2C_FIELD(data_0215de24, u8 *, 0x30) == 0) {
        if ((data_0215cc65 != 3) && (data_0215cc65 != 4) && (data_0215cc65 != 6)) {
            goto block_6;
        }
        M2C_FIELD(data_0215de24, s16 *, 0x58) = 0xB;
        return;
    }
block_6:
    if (func_0202c094() >= 0x11U) {
        if (M2C_FIELD(data_0215de24, u8 *, 0x30) == 0) {
            M2C_FIELD(data_0215de24, s16 *, 0x58) = 0xB;
        }
        return;
    }
    if ((data_0215cc65 != 0) && (data_0215cc65 != 1) && (data_0215cc65 != 5)) {
        goto block_19;
    }
    if (func_0202c094() >= 8U) {
        temp_r0 = M2C_FIELD(data_0215de24, u8 *, 0x30);
        if ((temp_r0 != 7) && (temp_r0 != 9)) {
            goto block_19;
        }
        M2C_FIELD(data_0215de24, s16 *, 0x58) = 0xA;
        return;
    }
block_19:
    temp_r6 = data_0215de24;
    if (M2C_FIELD(temp_r6, u8 *, 0x30) != 0) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r5 <= 0x2B000) && (func_02000ffc(M2C_FIELD(arg0, s32 *, 0) - 0x26000) <= 0x10000) && (temp_r5 >= 0x1C000)) {
        return;
    }
    M2C_FIELD(temp_r6, s16 *, 0x58) = 0xD;
}
