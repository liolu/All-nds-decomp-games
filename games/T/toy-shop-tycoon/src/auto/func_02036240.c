/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201f2c0();                         /* extern */
extern M2C_UNK data_0207daec;

void *func_02036240(void *arg0, s32 arg1) {
    func_0201f2c0(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207daec;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    return arg0;
}
