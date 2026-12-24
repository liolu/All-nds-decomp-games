#include "m2c.h"

M2C_UNK func_02002784(void *);                      /* extern */

void func_02007d94(void *arg0) {
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_02002784(var_r4);
        var_r4 = M2C_FIELD(var_r4, void **, 0x14);
    } while (var_r4 != NULL);
}
