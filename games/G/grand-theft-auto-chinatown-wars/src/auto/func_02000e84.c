/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000eb8();                    /* extern */
M2C_UNK func_02000ed0();                            /* extern */
M2C_UNK func_02135dec();                            /* extern */
s32 func_02135f2c();                             /* extern */
s32 func_02135f38();                             /* extern */
M2C_UNK func_02136068();                            /* extern */
extern M2C_UNK data_02158b6c;

M2C_UNK **func_02000e84(M2C_UNK **arg0) {
    s32 temp_r4;

    func_02000ed0();
    *arg0 = &data_02158b6c;
    func_02136068();
    func_02135dec();
    temp_r4 = func_02135f38(0);
    func_02000eb8(temp_r4, func_02135f2c(0) - temp_r4);
    return arg0;
}
