/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db350(void *arg0) {
    void *var_r0;
    void *var_r1;
    void *var_r1_2;
    void *var_r2;

    var_r2   = M2C_FIELD(arg0, void **, 0);
    var_r1_2 = var_r2;
    if (var_r2 != NULL) {
        var_r1_2 = var_r2 - 4;
    }
    if (var_r1_2 != NULL) {
        if (var_r2 != NULL) {
            var_r2 -= 4;
        }
        return M2C_FIELD(var_r2, s32 *, 0x34);
    }
    var_r1 = M2C_FIELD(arg0, void **, 8);
    var_r0 = var_r1;
    if (var_r1 != NULL) {
        var_r0 = var_r1 - 4;
    }
    if (var_r0 != NULL) {
        if (var_r1 != NULL) {
            var_r1 -= 4;
        }
        return M2C_FIELD(var_r1, s32 *, 0x34);
    }
    return -1;
}
