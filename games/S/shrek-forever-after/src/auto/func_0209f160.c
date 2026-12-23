/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057cf0();                 /* extern */

void func_0209f160(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0x60) = arg1;
    func_02057cf0(M2C_FIELD(arg0, void **, 8) + 0x6C, arg2);
    func_02057cf0(M2C_FIELD(arg0, void **, 8) + 0x78, arg3);
}
