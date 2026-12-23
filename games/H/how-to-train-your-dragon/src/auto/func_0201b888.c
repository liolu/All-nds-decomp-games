/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ae34();               /* extern */
M2C_UNK func_0201ba88();                 /* extern */
M2C_UNK func_0201baf0();                 /* extern */
M2C_UNK func_0201bbcc();                      /* extern */
extern M2C_UNK data_020e8d88;

void *func_0201b888(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e8d88;
    func_0201bbcc(arg0 + 8);
    sp0 = 2;
    func_0201ae34(arg0 + 8, &sp0);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    func_0201ba88(arg0, arg1);
    func_0201baf0(arg0, arg2);
    return arg0;
}
