/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205b74c();                      /* extern */
M2C_UNK func_0205b7a8();      /* extern */

void func_02080ba4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    func_0205b74c(arg1);
    func_0205b7a8(arg1, arg0 + 0x2C, arg0 + 0x38);
}
