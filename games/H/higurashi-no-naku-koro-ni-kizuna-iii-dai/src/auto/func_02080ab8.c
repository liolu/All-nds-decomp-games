#include "m2c.h"

void *func_0207fb64();                              /* extern */
s32 func_0208034c();                             /* extern */
M2C_UNK func_02080ce0();                     /* extern */
extern M2C_UNK data_02243890;

s32 func_02080ab8(void) {
    s32 var_r4;
    void *temp_r0;
    void *temp_r2;

    var_r4                                = 0;
    temp_r0                               = func_0207fb64();
    M2C_FIELD(&data_02243890, void **, 8) = NULL;
    M2C_FIELD(&data_02243890, void **, 4) = NULL;
    if (temp_r0 != NULL) {
        temp_r2 = M2C_FIELD(temp_r0, void **, 0x130);
        if (temp_r2 != NULL) {
            M2C_FIELD(&data_02243890, void **, 8) = temp_r0;
            M2C_FIELD(&data_02243890, void **, 4) = temp_r2;
            var_r4                                = M2C_FIELD(temp_r2, s32 *, 4);
            if (func_0208034c(var_r4) == 0) {
                var_r4 = 0;
            }
        } else {
            func_02080ce0(3);
        }
    } else {
        func_02080ce0(4);
    }
    return var_r4;
}
