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
M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_021036a8();                      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
M2C_UNK func_ov001_021448d4();               /* extern */
M2C_UNK func_ov001_02144e60(); /* extern */
extern s32 data_ov001_021716dc;

void func_ov001_020aaec4(void) {
    s32 temp_r6;

    func_ov001_02099840(0xD);
    func_ov001_0209bb18(7, 1);
    func_ov001_02143a28(1, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x19);
    func_ov001_021448d4(0x2C0);
    temp_r6 = func_0201d760();
    func_ov001_02144e60(temp_r6, func_0201d9f8(), 0x11, 9, 0xE, 0x13, 0);
    func_ov001_0209a528(data_ov001_021716dc + 4, 0x80, 0xA0, 0x1B, 0x10, func_ov001_020998bc(), 0);
    func_ov001_020977e0(1, 0, 0, data_ov001_021716dc + 4);
    func_ov001_02097e30(1);
    func_ov001_0209827c(0, 0xF);
    func_ov001_021036a8();
}
