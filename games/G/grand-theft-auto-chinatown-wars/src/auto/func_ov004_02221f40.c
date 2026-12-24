/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0201a38c();
extern M2C_UNK data_02178100;
s32 func_ov004_02221f40(void *arg0) {
    u32 var_r4;
    unsigned int new_var;
    void *var_r5;
    new_var = 0U;
    var_r4  = 0;
    if (func_0201a38c(&data_02178100) > new_var) {
        var_r5 = arg0;
        do {
            if (((u32) (*((u32 *) (((s8 *) var_r5) + 0xCC)))) >= ((u32) (*((u32 *) (((s8 *) arg0) + 0xC8))))) {
                return 1;
            }
            var_r5 += 4;
            var_r4 += 1;
        } while (var_r4 < func_0201a38c(&data_02178100));
    }
    return 0;
}
