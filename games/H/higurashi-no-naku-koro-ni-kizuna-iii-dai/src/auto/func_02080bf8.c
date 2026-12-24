#include "m2c.h"

s32 func_0208034c();                             /* extern */
M2C_UNK func_02080ce0();                     /* extern */
extern M2C_UNK data_02243890;

s32 func_02080bf8(void) {
    s32 var_r4;
    void *temp_r1;

    var_r4 = 0;
    if (M2C_FIELD(&data_02243890, void **, 4) != NULL) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_02243890, void **, 4), void **, 0x14);
        if (temp_r1 != NULL) {
            M2C_FIELD(&data_02243890, void **, 4) = temp_r1;
            var_r4                                = M2C_FIELD(temp_r1, s32 *, 4);
            if (func_0208034c(var_r4) == 0) {
                var_r4 = 0;
                func_02080ce0(6);
            }
        } else {
            func_02080ce0(1);
        }
    } else {
        func_02080ce0(5);
    }
    return var_r4;
}
