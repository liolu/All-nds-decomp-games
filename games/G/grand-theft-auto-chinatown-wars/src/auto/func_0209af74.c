/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018438();             /* extern */
M2C_UNK func_0201a038();       /* extern */
extern M2C_UNK data_02161b48;
extern M2C_UNK data_02178100;

void func_0209af74(s32 arg0, s32 arg1) {
    s32 sp0[8];

    func_02018438(sp0, 3);
    (*(s32 **) sp0)           = &data_02161b48;
    M2C_FIELD(sp0, s16 *, 8)  = 0x20;
    M2C_FIELD(sp0, s32 *, 16) = arg1;
    func_0201a038(&data_02178100, sp0);
}
