/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200b53c();            /* extern */
M2C_UNK func_0200bc64();                     /* extern */
M2C_UNK func_0200ddc8();                            /* extern */
M2C_UNK func_ov001_02099518();                      /* extern */
M2C_UNK func_ov001_02099638();                      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02099850();               /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_0209a528(); /* extern */
M2C_UNK func_ov001_020b232c();                      /* extern */
M2C_UNK func_ov001_020b2f2c();                      /* extern */
M2C_UNK func_ov001_020b2f8c();                      /* extern */
M2C_UNK func_ov001_02101ecc();                      /* extern */
M2C_UNK func_ov001_021307b8();                      /* extern */
extern M2C_UNK data_ov001_0216e5e0;
extern s32 data_ov001_02171728;

void func_ov001_020b1af8(void) {
    func_ov001_02099638();
    func_ov001_02099518();
    func_ov001_021307b8();
    func_ov001_02099840(1);
    func_ov001_02099850(0x16);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_0200afcc(0, 1);
    func_0200afcc(1, 1);
    func_0200afcc(2, 0);
    func_0200afcc(3, 1);
    func_ov001_0209a1b0(0, &data_ov001_0216e5e0, 0x20, 0x18);
    func_ov001_020b2f2c();
    func_ov001_020b232c();
    func_ov001_0209a528(data_ov001_02171728 + 0x1C, 0x80, 0x58, 0x1B, 0x10, func_ov001_020998bc(), 1);
    func_0200ddc8();
    func_ov001_020b2f8c();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0xE000);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0xE000);
    func_0200ae8c(0);
    func_ov001_02101ecc();
    func_0200ae8c(1);
    func_0200b53c(1, 2);
    func_0200bc64(0xFF);
}
