#include "m2c.h"

M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                      /* extern */

void func_020555d8(void *arg0, s8 arg1, s8 arg2, s8 arg3, u16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    func_0200dc40(arg0 + 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s8 *, 0)  = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s8 *, 1)  = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s8 *, 2)  = arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u16 *, 4) = arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u16 *, 6) = arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u8 *, 8)  = arg6;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u8 *, 9)  = arg7;
    func_0200dcc4(arg0 + 4);
}
