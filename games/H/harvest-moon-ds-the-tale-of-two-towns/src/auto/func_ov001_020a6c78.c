/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
s32 func_0201d72c();                                /* extern */
s32 func_0201d780();                                /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
s32 func_ov001_0211436c();                          /* extern */
M2C_UNK func_ov001_02143334();                      /* extern */
M2C_UNK func_ov001_0214523c();               /* extern */
extern u8 data_0205a7ad;
extern s32 data_ov001_0215f778;
extern M2C_UNK data_ov001_02171664;

void func_ov001_020a6c78(void) {
    if (data_0205a7ad == 0) {
        return;
    }
    data_ov001_0215f778 = 0xA;
    func_0200ae8c(0);
    M2C_FIELD(&data_ov001_02171664, s32 *, 0x28) = 0;
    if (func_ov001_0211436c() == 8) {
        return;
    }
    func_ov001_0209a1b0(0, func_0201d72c(), 0x20, 0x20);
    func_ov001_0209a1b0(0, func_0201d780(), 0x20, 0x20);
    func_0200afcc(1, 0);
    func_0200afcc(2, 0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
    func_ov001_02143334();
    func_ov001_0214523c(0);
}
