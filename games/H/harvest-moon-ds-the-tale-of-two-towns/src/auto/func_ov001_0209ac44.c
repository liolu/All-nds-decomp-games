/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200b4a8();                     /* extern */
M2C_UNK func_0200bc64();                     /* extern */
s32 func_0200bc74();                                /* extern */
M2C_UNK func_ov001_02099518();                      /* extern */
M2C_UNK func_ov001_02099638();                      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02099850();               /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_0209b3f8();                      /* extern */
M2C_UNK func_ov001_0209b444();                      /* extern */
M2C_UNK func_ov001_0209b5f8();                      /* extern */
M2C_UNK func_ov001_0209b7b4();                      /* extern */
M2C_UNK func_ov001_02101ecc();                      /* extern */
M2C_UNK func_ov001_0210343c();                      /* extern */
M2C_UNK func_ov001_021307b8();                      /* extern */
M2C_UNK func_ov001_02130fb0();               /* extern */
M2C_UNK func_ov001_02143334();                      /* extern */
M2C_UNK func_ov001_02143448();                      /* extern */
extern s32 data_0203d1a0;
extern s32 data_0204fcc4;
extern s32 data_0205a79c;
extern s8 data_0205a7ad;
extern M2C_UNK data_ov001_0216e5e0;

void func_ov001_0209ac44(void) {
    data_0205a79c = 0;
    data_0203d1a0 = 1;
    data_0204fcc4 = 0;
    data_0205a7ad = 0;
    func_ov001_02099638();
    func_ov001_02099518();
    func_ov001_021307b8();
    func_ov001_02143448();
    func_ov001_02099840(1);
    func_ov001_02099850(0xE);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_0200afcc(0, 1);
    func_0200afcc(1, 1);
    func_0200afcc(2, 0);
    func_0200afcc(3, 1);
    func_0200afcc(4, 1);
    func_ov001_0209a1b0(0, &data_ov001_0216e5e0, 0x20, 0x18);
    func_ov001_0209b5f8();
    func_ov001_0209b3f8();
    if (func_0200bc74() != 2) {
        func_ov001_0209b444();
        func_0200bc64(0xFF);
    } else {
        func_ov001_02099840(2);
        func_ov001_0209b7b4();
    }
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_02130fb0(0x1B);
    func_0200ae8c(0);
    func_ov001_0210343c();
    func_ov001_02101ecc();
    func_ov001_02143334();
    func_0200ae8c(1);
    func_0200ae8c(0);
    func_0200afcc(1, 1);
    func_0200afcc(4, 0);
    func_0200b4a8(-0x10);
    func_0200ae8c(1);
    func_0200b4a8(-0x10);
}
