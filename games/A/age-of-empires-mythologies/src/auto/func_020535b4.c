/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020536c8();                            /* extern */
M2C_UNK func_020537ac(); /* extern */
extern M2C_UNK data_0214151c;

void *func_020535b4(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4) {
    s16 sp4;

    func_020536c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214151c;
    M2C_FIELD(arg0, s32 *, 0x50)   = arg4;
    M2C_FIELD(arg0, s16 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg3;
    sp4                            = arg2;
    func_020537ac(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp4, 0x10, 1);
    return arg0;
}
