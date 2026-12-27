/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200b53c();            /* extern */
M2C_UNK func_ov001_02099518();                      /* extern */
M2C_UNK func_ov001_02099638();                      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02099850();               /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_020a8d78();                      /* extern */
M2C_UNK func_ov001_020a8dcc();                      /* extern */
M2C_UNK func_ov001_020a8f5c();                      /* extern */
M2C_UNK func_ov001_02101ecc();                      /* extern */
M2C_UNK func_ov001_02101f78();                      /* extern */
M2C_UNK func_ov001_0210343c();                      /* extern */
M2C_UNK func_ov001_02114390();                      /* extern */
M2C_UNK func_ov001_021307b8();                      /* extern */
extern M2C_UNK data_ov001_0216e5e0;

void func_ov001_020a8948(void) {
    func_0200ae8c(0);
    func_0200afcc(4, 0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x100;
    func_0200ae8c(1);
    func_ov001_02099638();
    func_ov001_02099518();
    func_ov001_021307b8();
    func_ov001_02099840(0);
    func_ov001_02099850(3);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_0200afcc(0, 1);
    func_0200afcc(1, 1);
    func_0200afcc(2, 1);
    func_0200afcc(3, 1);
    func_0200afcc(4, 1);
    func_ov001_0209a1b0(0, &data_ov001_0216e5e0, 0x20, 0x18);
    func_ov001_020a8f5c();
    func_ov001_020a8d78();
    func_ov001_020a8dcc();
    *(s32 *) 0x04001000 &= ~0xE000;
    func_0200ae8c(0);
    func_ov001_0210343c();
    func_0200afcc(3, 1);
    func_0200ae8c(1);
    func_ov001_02101ecc();
    func_ov001_02101f78();
    func_ov001_02114390();
    func_0200b53c(1, 2);
}
