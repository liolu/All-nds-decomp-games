/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
s32 func_0201d760();                                /* extern */
s32 func_0201d9f8();                                /* extern */
M2C_UNK func_ov001_020977e0(); /* extern */
M2C_UNK func_ov001_02097e30();               /* extern */
M2C_UNK func_ov001_0209827c();      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_0209a4f8();          /* extern */
M2C_UNK func_ov001_0209a528(); /* extern */
M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_02114390();                      /* extern */
M2C_UNK func_ov001_021143d4();                      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
M2C_UNK func_ov001_02144258(); /* extern */
M2C_UNK func_ov001_021448d4();               /* extern */
M2C_UNK func_ov001_02144a48(); /* extern */
extern s32 data_0204fcc4;
extern s32 data_ov001_021716dc;

void func_ov001_020aafa8(void) {
    s32 temp_r7;
    s32 temp_r7_2;

    func_ov001_02099840(0xE);
    func_ov001_021143d4();
    func_ov001_02114390();
    func_0200ae8c(0);
    func_0200afcc(1, 0);
    func_0200afcc(2, 1);
    func_0200afcc(3, 1);
    func_0200ae8c(1);
    func_ov001_0209bb18(7, 2);
    func_ov001_02143a28(1, 0);
    func_ov001_02144258(0, data_0204fcc4, 0, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x74);
    func_ov001_021448d4(0x2C0);
    temp_r7 = func_0201d760();
    func_ov001_02144a48(temp_r7, func_0201d9f8(), 0x11, 7, 0xB, 0x13, 0, 2);
    temp_r7_2 = func_0201d760();
    func_ov001_02144a48(temp_r7_2, func_0201d9f8(), 0x11, 8, 0x15, 0x13, 0, 2);
    func_ov001_0209a528(data_ov001_021716dc + 4, 0x58, 0xA0, 0x1B, 0x10, func_ov001_020998bc(), 0);
    func_ov001_020977e0(2, 0x50, 0, data_ov001_021716dc + 4);
    func_ov001_02097e30(1);
    func_ov001_0209a4f8(data_ov001_021716dc + 4, 1);
    func_ov001_0209827c(0, 1);
    func_ov001_0209827c(1, 0xF);
}
