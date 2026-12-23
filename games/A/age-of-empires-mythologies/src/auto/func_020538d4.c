/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020536c8();                            /* extern */
M2C_UNK func_020537ac(); /* extern */
extern M2C_UNK data_021415c4;

void *func_020538d4(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    s16 sp4;

    func_020536c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021415c4;
    M2C_FIELD(arg0, s16 *, 8)      = arg2;
    sp4                            = arg1;
    func_020537ac(arg0, 0, &sp4, arg3, 0);
    return arg0;
}
