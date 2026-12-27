/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200b050(); /* extern */
s32 func_0201d760();                                /* extern */
s32 func_0201d9f8();                                /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_021448d4();               /* extern */
M2C_UNK func_ov001_02144e60(); /* extern */
extern M2C_UNK data_ov001_0216e5e0;
extern M2C_UNK data_ov001_02171620;

void func_ov001_020a55ec(void) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;

    func_ov001_0209a1b0(0, &data_ov001_0216e5e0, 0x1F, 0x17);
    func_0200afcc(1, 1);
    func_0200afcc(2, 1);
    func_0200afcc(4, 1);
    func_ov001_021448d4(0x40);
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x38) == -2) {
        temp_r5 = func_0201d760();
        func_ov001_02144e60(temp_r5, func_0201d9f8(), 0x28, 0x1F, 2, 1, 0);
        temp_r5_2 = func_0201d760();
        func_ov001_02144e60(temp_r5_2, func_0201d9f8(), 0x28, 0x20, 2, 3, 0);
        temp_r5_3 = func_0201d760();
        func_ov001_02144e60(temp_r5_3, func_0201d9f8(), 0x28, 0x21, 2, 5, 0);
        M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x38) = -1;
    } else if (M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x120) == -2) {
        temp_r5_4 = func_0201d760();
        func_ov001_02144e60(temp_r5_4, func_0201d9f8(), 0x28, 0x22, 2, 1, 0);
        temp_r5_5 = func_0201d760();
        func_ov001_02144e60(temp_r5_5, func_0201d9f8(), 0x28, 0x23, 2, 3, 0);
        temp_r5_6 = func_0201d760();
        func_ov001_02144e60(temp_r5_6, func_0201d9f8(), 0x28, 0x24, 2, 5, 0);
        M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x120) = -1;
    }
    M2C_FIELD((void *) 0x04001048, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001048, u16 *, 0) & ~0x3F) | 0x3F);
    M2C_FIELD((void *) 0x04001048, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001048, u16 *, 2) & ~0x3F) | 0x3B);
    *(s32 *) 0x04001000                      = (*(s32 *) 0x04001000 & ~0xE000) | 0x2000;
    func_0200b050(0, 0, 0, 0xFF, 0x40);
}
