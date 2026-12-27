/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020e2290();                        /* extern */
M2C_UNK func_ov001_020e2eb0();          /* extern */
M2C_UNK func_ov001_020f223c();           /* extern */
M2C_UNK func_ov001_0211e0d8(); /* extern */

void func_ov001_0207e85c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    if ((arg1 >= 0x16) && (arg1 < 0x3E)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5C) = 0xC;
        return;
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x30) * 0x10) >> 0x1F) == 0) {
        func_ov001_020e2eb0(func_ov001_020e2290((u8) arg1), 0x19);
        func_ov001_020f223c((u8) arg1, 0x2D);
        func_ov001_0211e0d8(M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0x34), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x08000000);
        return;
    }
    func_ov001_020f223c((u8) arg1, 0x35);
}
