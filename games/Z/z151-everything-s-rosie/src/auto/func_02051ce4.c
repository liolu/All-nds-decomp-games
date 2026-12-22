/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202a1b8(); /* extern */
s32 func_0202b8f8();                        /* extern */
extern s32 data_0207c390;

void func_02051ce4(void *arg0) {
    func_0202a1b8(0x44, 0xA4, 5, (u16) M2C_FIELD(arg0, s32 *, 0xA8), 0x10,
                  func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c390), 0x1F);
}
