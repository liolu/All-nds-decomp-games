/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200ed7c();                 /* extern */
M2C_UNK func_02081a24();            /* extern */

void func_0200fa0c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x13C) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x13C));
    func_0200ed7c(arg0, M2C_FIELD(arg0, s16 *, 0x140));
    func_02081a24(arg0 + 0x28, 0xFFFFFEBB * M2C_FIELD(arg0, s16 *, 0x142), 0);
    func_02081a24(arg0 + 0xB0, 0, 0x145);
}
