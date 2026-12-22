/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200274c();                            /* extern */
M2C_UNK func_02002878();                      /* extern */
extern M2C_UNK data_020bffec;

void *func_02008c78(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bffec;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_02002878(arg0);
    return arg0;
}
