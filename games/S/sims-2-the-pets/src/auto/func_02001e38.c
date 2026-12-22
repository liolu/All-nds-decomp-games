/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02001e38(s32 arg0, void *arg1) {
    void *var_r1;
    void *var_r2;

    var_r1 = arg1;
    if (var_r1 == NULL) {
        return;
    }
    var_r2 = M2C_FIELD(var_r1, void **, 0x18);
    if (var_r2 != NULL) {
        do {
            var_r1 = var_r2;
            var_r2 = M2C_FIELD(var_r2, void **, 0x18);
        } while (var_r2 != NULL);
    }
    M2C_FIELD(var_r1, s32 *, 0x18) = arg0;
}
