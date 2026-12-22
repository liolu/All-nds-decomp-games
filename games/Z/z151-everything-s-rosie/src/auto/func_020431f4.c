/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02029fac(); /* extern */
s32 func_0202b8f8();                        /* extern */
extern M2C_UNK data_020705b0;
extern M2C_UNK data_020705b4;
extern s32 data_0207c4bc;

void func_020431f4(void *arg0) {
    func_02029fac(0, 0, 2, 0x100, 0xC0, func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c4bc), 0, 0, 0x100, 0xC0,
                  &data_020705b4, 0x1F);
    func_02029fac(0, 0xA0, 3, 0x100, 0x20,
                  M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x60) * 0x1C) + M2C_FIELD(arg0, s32 *, 0x6C)), s32 *, 4), 0, 0, 0x100,
                  0x20, &data_020705b0, 0x1F);
}
