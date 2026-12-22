/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202a1b8(); /* extern */
s32 func_0202b8f8();                        /* extern */
M2C_UNK func_0205c1fc();                      /* extern */
extern s32 data_0207c390;

void func_0205b020(void *arg0) {
    func_0202a1b8(0x43, 0xA4, 5, (u16) M2C_FIELD(arg0, s32 *, 0x88), 0x10,
                  func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c390), 0x1F);
    func_0205c1fc(arg0);
}
