/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0201a38c();
extern M2C_UNK data_02178100;
s32 func_ov005_0222152c(void) {
    unsigned int new_var;
    u32 var_r5;
    var_r5  = 0;
    new_var = 0U;
    if (new_var < func_0201a38c(&data_02178100)) {
        do {
            var_r5 += 1;
        } while (var_r5 < func_0201a38c(&data_02178100));
    }
    return 0;
}
