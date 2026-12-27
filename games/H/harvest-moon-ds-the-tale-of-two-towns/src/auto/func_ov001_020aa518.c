/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200b050(); /* extern */
s32 func_0201d760();                                /* extern */
s32 func_0201d9f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_021448d4();               /* extern */
M2C_UNK func_ov001_02144e60(); /* extern */

void func_ov001_020aa518(void) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    func_ov001_02099840(3);
    func_0200affc(1, 0, 0);
    func_ov001_0209bb18(7, 0);
    func_0200afcc(1, 1);
    func_0200afcc(2, 1);
    func_0200afcc(4, 1);
    func_ov001_021448d4(0x80);
    temp_r5 = func_0201d760();
    func_ov001_02144e60(temp_r5, func_0201d9f8(), 0x28, 0x12, 2, 1, 0);
    temp_r5_2 = func_0201d760();
    func_ov001_02144e60(temp_r5_2, func_0201d9f8(), 0x28, 0x13, 2, 3, 0);
    temp_r5_3 = func_0201d760();
    func_ov001_02144e60(temp_r5_3, func_0201d9f8(), 0x28, 0x14, 2, 5, 0);
    M2C_FIELD((void *) 0x04001048, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001048, u16 *, 0) & ~0x3F) | 0x3F);
    M2C_FIELD((void *) 0x04001048, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001048, u16 *, 2) & ~0x3F) | 0x3B);
    *(s32 *) 0x04001000                      = (*(s32 *) 0x04001000 & ~0xE000) | 0x2000;
    func_0200b050(0, 0, 0, 0xFF, 0x40);
}
