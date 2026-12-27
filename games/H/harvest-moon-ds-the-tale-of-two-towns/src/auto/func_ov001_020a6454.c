/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a4d4();                    /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200b020(); /* extern */
M2C_UNK func_0201e008();       /* extern */
M2C_UNK func_ov001_020999ac();      /* extern */
M2C_UNK func_ov001_02099a18();      /* extern */
M2C_UNK func_ov001_02099af0();      /* extern */
M2C_UNK func_ov001_02099cb4();                      /* extern */
M2C_UNK func_ov001_02099dd8();               /* extern */
M2C_UNK func_ov001_020a6c78();                      /* extern */
M2C_UNK func_ov001_02101e30();                      /* extern */
M2C_UNK func_ov001_02105620();                      /* extern */
M2C_UNK func_ov001_02113600();                      /* extern */
M2C_UNK func_ov001_02114390();                      /* extern */
extern s32 data_02035fd4;

void func_ov001_020a6454(void) {
    s32 temp_r0;

    func_ov001_020999ac(0x6B, 0);
    func_ov001_02099af0(0x6C, 0);
    func_ov001_02099a18(0x6E, 0);
    func_ov001_02099a18(0x6D, 3);
    func_ov001_02099cb4();
    func_ov001_02099dd8(0xF);
    func_0200ae8c(0);
    func_ov001_020a6c78();
    func_ov001_02113600();
    func_ov001_02101e30();
    func_ov001_02105620();
    func_ov001_02114390();
    temp_r0 = func_0200a4d4(data_02035fd4, 0x3B);
    func_0201e008(temp_r0, 0, 0x800);
    func_0200a438(temp_r0);
    func_0200affc(1, 0, 6);
    func_0200affc(2, 0, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    func_0200b020(4, 0x11, 0x1F, 0);
    func_0200ae8c(1);
}
