/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0201a38c();
extern M2C_UNK data_02178100;
s32 func_ov006_02221f00(void *arg0) {
    unsigned int new_var;
    s32 var_r6;
    u32 var_r4;
    void *var_r5;
    var_r5  = arg0;
    var_r6  = 1;
    var_r4  = 0;
    new_var = 0U;
    if (func_0201a38c(&data_02178100) > new_var) {
        do {
            if ((*((s32 *) (((s8 *) var_r5) + 0x3704))) == (-1)) {
                var_r6 = 0;
            }
            var_r5 += 4;
            var_r4 += 1;
        } while (var_r4 < func_0201a38c(&data_02178100));
    }
    return var_r6;
}
