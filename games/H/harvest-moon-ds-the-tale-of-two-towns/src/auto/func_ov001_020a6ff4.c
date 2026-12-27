/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201d760();                                /* extern */
s32 func_0201d9f8();                                /* extern */
M2C_UNK func_ov001_020977e0(); /* extern */
M2C_UNK func_ov001_02097e30();               /* extern */
M2C_UNK func_ov001_0209827c();      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_0209a528(); /* extern */
M2C_UNK func_ov001_0209a568(); /* extern */
M2C_UNK func_ov001_021448d4();               /* extern */
M2C_UNK func_ov001_02144e60(); /* extern */
extern void *data_ov001_021716c8;

void func_ov001_020a6ff4(void) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;

    func_ov001_02099840(0);
    func_ov001_0209a528(data_ov001_021716c8, 0x80, 0x58, 0x80, 0x10, func_ov001_020998bc(), 1);
    func_ov001_021448d4(0x80);
    temp_r5 = func_0201d760();
    func_ov001_02144e60(temp_r5, func_0201d9f8(), 0x2B, 0xC3, 2, 1, 0);
    temp_r5_2 = func_0201d760();
    func_ov001_02144e60(temp_r5_2, func_0201d9f8(), 0x2B, 0xC4, 2, 3, 0);
    temp_r5_3 = func_0201d760();
    func_ov001_02144e60(temp_r5_3, func_0201d9f8(), 0x2B, 0xC5, 2, 5, 0);
    temp_r5_4 = func_0201d760();
    func_ov001_02144e60(temp_r5_4, func_0201d9f8(), 0x2B, 0xC6, 2, 7, 0);
    temp_r5_5 = func_0201d760();
    func_ov001_02144e60(temp_r5_5, func_0201d9f8(), 0x2B, 0xC7, 2, 9, 0);
    temp_r5_6 = func_0201d760();
    func_ov001_02144e60(temp_r5_6, func_0201d9f8(), 0x2B, 0xC8, 2, 0xB, 0);
    func_ov001_021448d4(0x2C0);
    temp_r5_7 = func_0201d760();
    func_ov001_02144e60(temp_r5_7, func_0201d9f8(), 0x11, 9, 0xE, 0x13, 0);
    func_ov001_0209a568(data_ov001_021716c8, 0x80, 0xA0);
    func_ov001_020977e0(1, 0, 0, data_ov001_021716c8);
    func_ov001_02097e30(1);
    func_ov001_0209827c(0, 1);
    M2C_FIELD(data_ov001_021716c8, s32 *, 0x20) = 1;
}
