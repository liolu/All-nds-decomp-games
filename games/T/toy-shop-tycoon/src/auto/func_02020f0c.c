/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void *func_02020f0c(void *arg0) {
    s32 var_r1;
    s32 var_r1_2;

    if (*M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 **, 0x18) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        if (*M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 **, 0x14) == 0) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        if (var_r1_2 != 0) {
            return NULL;
        }
    }
    return M2C_FIELD(arg0, void **, 0x20);
}
