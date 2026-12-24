#include "m2c.h"

void *func_020860d8(s32 arg0, s32 arg1, s32 arg2) {
    void *var_r1;

    var_r1 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (var_r1 != NULL) {
    loop_1:
        if (M2C_FIELD(var_r1, s32 *, 0x20) != arg2) {
            var_r1 = M2C_FIELD(var_r1, void **, 0x40);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    if (var_r1 != NULL) {
        return var_r1 + 0x28;
    }
    return NULL;
}
