/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202e8d8(void *arg0) {
    void *temp_r2;
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0);
    if (var_r3 != NULL) {
        do {
            temp_r2                          = M2C_FIELD(var_r3, void **, 0x18);
            M2C_FIELD(var_r3, void **, 0x18) = NULL;
            var_r3                           = temp_r2;
        } while (temp_r2 != NULL);
    }
    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
}
