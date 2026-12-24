/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_020b54e4(void *arg0) {
    s32 temp_r0;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 0x10);
    if (temp_r2 < 3U) {
        return 0x4E4;
    }
    if (temp_r2 < 0x14U) {
        return 0x4E5;
    }
    if (temp_r2 < 0x1EU) {
        return 0x4E6;
    }
    if (temp_r2 < 0x28U) {
        return 0x4E7;
    }
    if (temp_r2 < 0x32U) {
        return 0x4E8;
    }
    if (temp_r2 < 0x3CU) {
        return 0x4E9;
    }
    if (temp_r2 < 0x46U) {
        return 0x4EA;
    }
    if (temp_r2 < 0x50U) {
        return 0x4EB;
    }
    if (temp_r2 < 0x5AU) {
        return 0x4EC;
    }
    if ((temp_r2 < 0x64U) ||
        (temp_r0 = M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0x2A4), (temp_r0 <= 4))) {
        return 0x4ED;
    }
    if (temp_r2 < 0x6EU) {
        return 0x4EE;
    }
    if (temp_r2 < 0x78U) {
        return 0x4EF;
    }
    if (temp_r2 < 0x82U) {
        return 0x4F0;
    }
    if (temp_r2 < 0x8CU) {
        return 0x4F1;
    }
    if (temp_r2 < 0x96U) {
        return 0x4F2;
    }
    if ((temp_r2 < 0xA0U) || (temp_r0 <= 5)) {
        return 0x4F3;
    }
    if (temp_r2 < 0xAAU) {
        return 0x4F4;
    }
    if (temp_r2 < 0xB4U) {
        return 0x4F5;
    }
    if (temp_r2 < 0xBEU) {
        return 0x4F6;
    }
    if (temp_r2 < 0xC8U) {
        return 0x4F7;
    }
    return 0x4F8;
}
