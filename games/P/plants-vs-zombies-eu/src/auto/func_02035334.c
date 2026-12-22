/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02035334(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_UNK var_r2;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10) & 0x10;
    if (temp_r1 == 0) {
        return;
    }
    var_r2 = 1;
    if (temp_r1 == 0) {
        var_r2 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0xEC)(arg0, 0, var_r2, arg2);
}
