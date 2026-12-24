/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020030ac(); /* extern */
s32 func_020fb284();                                /* extern */
extern M2C_UNK data_021715c8;

void func_020fb2d4(void) {
    s32 sp8;

    sp8 = func_020fb284();
    func_020030ac(&data_021715c8, 4, &sp8, 4, 1, 0);
}
