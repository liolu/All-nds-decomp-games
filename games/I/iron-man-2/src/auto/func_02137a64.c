/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137c88();                 /* extern */
M2C_UNK func_02137c8c();                            /* extern */
extern M2C_UNK data_0219df0c;
extern void *data_021b37f0;
extern s32 data_021b3810;

void *func_02137a64(void *arg0) {
    void *var_r1;

    var_r1                         = NULL;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219df0c;
    if (data_021b3810 != 0) {
        var_r1 = data_021b37f0;
    }
    if (var_r1 != NULL) {
        if (M2C_FIELD(data_021b37f0, s32 *, 0x54) == 1) {
            func_02137c88(data_021b37f0, 1);
        } else {
            func_02137c8c();
        }
    }
    return arg0;
}
