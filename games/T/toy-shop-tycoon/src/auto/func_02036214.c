/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02036240();             /* extern */
extern M2C_UNK data_0207dab4;

void *func_02036214(void *arg0, s8 arg1, M2C_UNK arg2) {
    func_02036240(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207dab4;
    M2C_FIELD(arg0, s8 *, 0x18)    = arg1;
    return arg0;
}
