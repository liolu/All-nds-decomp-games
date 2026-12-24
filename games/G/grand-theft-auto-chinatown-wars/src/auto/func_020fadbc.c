/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020030ac(); /* extern */
s32 func_020fb268();                                /* extern */
M2C_UNK func_020fb2d4();                      /* extern */
M2C_UNK func_02136e14();         /* extern */
extern M2C_UNK data_021715c8;

void func_020fadbc(void *arg0, s8 arg1) {
    s32 sp8[18];

    M2C_FIELD(arg0, s8 *, 2) = arg1;
    func_02136e14(sp8, 0, 0x48);
    func_020030ac(&data_021715c8, (0xF00 * arg1) + func_020fb268(), sp8, 0x48, 1, 0);
    func_020fb2d4(arg0);
}
