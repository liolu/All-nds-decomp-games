/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa30c();                    /* extern */
extern M2C_UNK data_0215e650;
extern M2C_UNK data_0215e654;

void func_020aa520(s32 arg0) {
    void *var_r4;

    var_r4 = M2C_FIELD(&data_0215e650, void **, 8);
    if (var_r4 != &data_0215e654) {
        do {
            func_020aa30c(M2C_FIELD(var_r4, s32 *, 8), arg0);
            var_r4 = M2C_FIELD(var_r4, void **, 4);
        } while (var_r4 != &data_0215e654);
    }
}
