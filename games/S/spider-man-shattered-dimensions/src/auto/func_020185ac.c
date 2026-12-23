/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017db4();               /* extern */
M2C_UNK func_02018718();                 /* extern */
M2C_UNK func_02018784();                 /* extern */
M2C_UNK func_02018854();                      /* extern */
extern M2C_UNK data_02127b00;

void *func_020185ac(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127b00;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_02018854(arg0 + 8);
    sp0 = 2;
    func_02017db4(arg0 + 8, &sp0);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    func_02018718(arg0, arg1);
    func_02018784(arg0, arg2);
    return arg0;
}
