/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
s32 func_0200bc74();                                /* extern */
s32 func_0201d760();                                /* extern */
s32 func_0201d9f8();                                /* extern */
M2C_UNK func_ov001_020977e0(); /* extern */
M2C_UNK func_ov001_02097e30();               /* extern */
M2C_UNK func_ov001_0209827c();      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_0209a0e8();          /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_0209a4f8();          /* extern */
M2C_UNK func_ov001_0209a568(); /* extern */
M2C_UNK func_ov001_0209bb18();      /* extern */
s32 func_ov001_02101870();                          /* extern */
s32 func_ov001_0210341c();                          /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
M2C_UNK func_ov001_021448d4();               /* extern */
M2C_UNK func_ov001_02144e60(); /* extern */
extern M2C_UNK data_ov001_0216e5e0;
extern s32 data_ov001_021716dc;

void func_ov001_020aa6a8(void) {
    s32 temp_r7;

    func_0200afcc(4, 1);
    func_ov001_02099840(5);
    func_ov001_0209a1b0(0, (M2C_UNK *) ((s8 *) &data_ov001_0216e5e0 + (func_ov001_0209a0e8(0, 0x10) * 2)), 0x20, 8);
    func_ov001_0209bb18(7, 1);
    func_ov001_02143a28(1, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x25);
    func_ov001_021448d4(0x2C0);
    temp_r7 = func_0201d760();
    func_ov001_02144e60(temp_r7, func_0201d9f8(), 0x11, 9, 0xE, 0x13, 0);
    func_ov001_0209a568(data_ov001_021716dc + 4, 0x80, 0xA0);
    func_ov001_020977e0(1, 0, 0, data_ov001_021716dc + 4);
    func_ov001_02097e30(1);
    func_ov001_0209a4f8(data_ov001_021716dc + 4, 1);
    if (func_ov001_02101870() == 0x6F) {
        return;
    }
    if ((func_0200bc74() == 2) || (func_0200bc74() == 3)) {
        func_ov001_0209827c(0, 0x10);
        return;
    }
    if (func_ov001_0210341c() != 0) {
        func_ov001_0209827c(0, 7);
        return;
    }
    func_ov001_0209827c(0, 6);
}
