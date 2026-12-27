/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201d760();                                /* extern */
s32 func_0201d9f8();                                /* extern */
M2C_UNK func_ov001_020977e0(); /* extern */
M2C_UNK func_ov001_0209827c();      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_0209a528(); /* extern */
M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
M2C_UNK func_ov001_021448d4();               /* extern */
M2C_UNK func_ov001_02144e60(); /* extern */
extern s32 data_ov001_021716dc;

void func_ov001_020aad5c(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_ov001_02099840(0xB);
    func_ov001_0209bb18(3, 2);
    func_ov001_02143a28(1, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x4C);
    func_ov001_021448d4(0x200);
    temp_r4 = func_0201d760();
    func_ov001_02144e60(temp_r4, func_0201d9f8(), 0x11, 7, 0xE, 0xC, 0);
    temp_r4_2 = func_0201d760();
    func_ov001_02144e60(temp_r4_2, func_0201d9f8(), 0x11, 8, 0xD, 0xF, 0);
    func_ov001_0209a528(data_ov001_021716dc + 4, 0x80, 0x68, 0x80, 0x10, func_ov001_020998bc(), 1);
    func_ov001_020977e0(2, 0, 0x18, data_ov001_021716dc + 4);
    func_ov001_0209827c(0, 2);
    func_ov001_0209827c(1, 0xF);
}
