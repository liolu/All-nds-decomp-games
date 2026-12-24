#include "m2c.h"

void *func_020836f4(void *arg0) {
    void *temp_r0;
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 4);
    if (var_r1 == NULL) {
        return arg0;
    }
    do {
        temp_r0 = var_r1;
        var_r1  = M2C_FIELD(var_r1, void **, 4);
    } while (var_r1 != NULL);
    return temp_r0;
}
