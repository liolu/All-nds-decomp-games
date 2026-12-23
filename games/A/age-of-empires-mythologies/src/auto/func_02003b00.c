/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003c70();      /* extern */
extern M2C_UNK data_021395c4;

void *func_02003b00(void *arg0, u32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r6;

    var_r1                     = 0;
    M2C_FIELD(arg0, s32 **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4)  = 0;
    var_r6                     = arg2;
    M2C_FIELD(arg0, s32 *, 8)  = 0;
    if (0x1F & arg1) {
        var_r1 = 1;
    }
    func_02003c70(arg0, (arg1 >> 5) + var_r1, &data_021395c4);
    M2C_FIELD(arg0, u32 *, 0xC) = arg1;
    if (arg1 == 0) {
        return arg0;
    }
    if (arg1 < 0x20U) {
        var_r6 &= (1 << arg1) - 1;
    }
    *M2C_FIELD(arg0, s32 **, 0) = var_r6;
    return arg0;
}
