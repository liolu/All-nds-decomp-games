/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a1b8(); /* extern */
M2C_UNK func_0202aa14(); /* extern */
M2C_UNK func_0202abf8(); /* extern */
s32 func_0202b8f8();                        /* extern */
extern M2C_UNK data_02072f88;
extern M2C_UNK data_02072f8a;
extern s32 data_0207c390;

void func_020562cc(void *arg0) {
    func_0202a1b8(0x43, 0xA1, 5, (u16) M2C_FIELD(arg0, s32 *, 0xA4), 0x10,
                  func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c390), 0x1F);
    func_0202aa14(0x42, 0xA0, 4, 0x80, 0xF, &data_02072f8a, 0x1F);
    func_0202abf8(0x42, 0xA0, 6, 0x80, 0xF, 1, &data_02072f88, 0x1F);
}
