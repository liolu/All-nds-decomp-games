/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a1b8(); /* extern */
s32 func_0202b8f8();                        /* extern */
M2C_UNK func_0203ec8c(); /* extern */
extern s32 data_0207c310;
extern s32 data_0207c380;
extern s32 data_0207c4c8;

void func_0205e43c(void *arg0) {
    func_0202a1b8(0, 0, 2, 0x100, 0xC0, func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c380), 0x1F);
    func_0202a1b8(0x60, 0xA0, 3, 0x40, 0x1F, func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c310), 0x1F);
    func_0203ec8c(0x80, 0xA3, 0x10, M2C_FIELD(arg0, s32 *, 0xA8), func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c4c8));
}
