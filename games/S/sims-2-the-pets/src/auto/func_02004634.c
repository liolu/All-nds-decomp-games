/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02004634(void *arg0) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 8);
    if (var_r1 == NULL) {
        return;
    }
    do {
        M2C_FIELD(var_r1, s32 *, 4) = (s32) (M2C_FIELD(var_r1, s32 *, 4) | 2);
        var_r1                      = M2C_FIELD(var_r1, void **, 0xC);
    } while (var_r1 != NULL);
}
