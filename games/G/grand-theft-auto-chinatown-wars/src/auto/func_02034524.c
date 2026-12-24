/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026bf8();                      /* extern */
M2C_UNK func_02032350();                            /* extern */
M2C_UNK func_02037e50();                 /* extern */
M2C_UNK func_02037ea0();                 /* extern */
M2C_UNK func_020caf40();                      /* extern */

void func_02034524(void *arg0) {
    func_02032350();
    M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) & ~0x80);
    M2C_FIELD(arg0, u8 *, 0x210)  = (u8) (M2C_FIELD(arg0, u8 *, 0x210) & ~0xC0);
    func_02037e50(arg0 + 0x238, M2C_FIELD(arg0, s32 *, 0xE7C));
    func_02037ea0(arg0 + 0x238, M2C_FIELD(arg0, s32 *, 0xE7C));
    func_02026bf8(arg0 + 0x2C4);
    func_020caf40(arg0 + 0xD8);
}
