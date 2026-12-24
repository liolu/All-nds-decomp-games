/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
s32 func_02110b90();
extern M2C_UNK data_0216d3d0;
extern M2C_UNK data_0216d41c;
extern M2C_UNK data_0216d448;
s32 func_02110f5c(void *arg0) {
    s8 *new_var;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;
    var_r6 = 0;
    if (arg0 == 0) {
        func_02143468((s32) (&data_0216d448), (s32) (&data_0216d41c), (s32) (&data_0216d3d0), 0x61);
    }
    if (arg0 == 0) {
        return 0;
    }
    var_r7 = 0;
    if ((unsigned long) (((s32) (*((s32 *) (((s8 *) arg0) + 4)))) > 0)) {
        var_r4  = 0;
        new_var = ((s8 *) arg0) + 4;
        do {
            var_r6 += func_02110b90(*((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0)))) + var_r4)));
            var_r4 = var_r4 + 4;
            var_r7 += 1;
        } while (var_r7 < ((s32) (*((s32 *) new_var))));
    }
    return var_r6;
}
