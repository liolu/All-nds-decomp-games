/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02036240();                 /* extern */
M2C_UNK func_020425d0();             /* extern */
extern M2C_UNK data_0207f1fc;

void *func_020424c4(void *arg0, s8 arg1, M2C_UNK arg2, s16 arg3, s32 arg4) {
    func_02036240(arg0, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207f1fc;
    func_020425d0(arg0 + 0x1C, arg2);
    M2C_FIELD(arg0, s8 *, 0x18)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x2C) = arg3;
    return arg0;
}
