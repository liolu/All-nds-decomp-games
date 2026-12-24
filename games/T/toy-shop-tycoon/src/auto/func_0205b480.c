/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0203460c();                      /* extern */
M2C_UNK func_02036240();                            /* extern */
extern M2C_UNK data_02080e48;

void *func_0205b480(void *arg0) {
    func_02036240();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080e48;
    func_0203460c(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
