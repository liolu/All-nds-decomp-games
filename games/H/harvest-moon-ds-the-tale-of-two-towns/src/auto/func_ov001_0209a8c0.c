/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a4d4();                    /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200b020(); /* extern */
M2C_UNK func_0201e008();       /* extern */
M2C_UNK func_ov001_0209abc8();                      /* extern */
extern s32 data_02035fd4;
extern M2C_UNK data_ov001_021715e0;

void func_ov001_0209a8c0(void) {
    s32 temp_r0;

    func_0200ae8c(0);
    if (M2C_FIELD(&data_ov001_021715e0, u8 *, 1) != 0) {
        return;
    }
    temp_r0 = func_0200a4d4(data_02035fd4, 0x3B);
    func_0201e008(temp_r0, 0, 0x800);
    func_0200a438(temp_r0);
    func_0200afcc(1, 0);
    func_0200afcc(2, 0);
    func_0200affc(1, 0, 6);
    func_0200affc(2, 0, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_ov001_021715e0, u8 *, 1) = 1U;
    M2C_FIELD(&data_ov001_021715e0, s8 *, 0) = 0;
    func_0200b020(4, 0x11, 0, 0x1F);
    func_ov001_0209abc8();
    func_0200ae8c(1);
}
