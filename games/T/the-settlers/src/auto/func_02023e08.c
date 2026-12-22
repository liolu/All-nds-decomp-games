#include "m2c.h"

void *func_02023e08(void *arg0) {
    void *var_r0;
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (var_r1 == NULL) {
        return NULL;
    }
    var_r0 = M2C_FIELD(var_r1, void **, 0xC);
    if (var_r0 != NULL) {
        if (var_r0 != NULL) {
            var_r0 -= 0x10;
        }
        return var_r0;
    }
    if (var_r1 != NULL) {
        var_r1 -= 0x10;
    }
    return var_r1;
}
