/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207d8b8();                            /* extern */

void func_0207dc14(void *arg0) {
    func_0207d8b8();
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4), u16 *, 0x1C) << 0xF);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4), u16 *, 0x1A) << 0xF);
}
