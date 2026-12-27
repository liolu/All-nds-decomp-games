#include "m2c.h"

s32 func_02054210();                                /* extern */
M2C_UNK func_0208c7f4();                      /* extern */
s32 func_0208c82c();                                /* extern */
extern s32 *data_02155bac;

s32 func_020966f4(void *arg0) {
    if (*data_02155bac == func_0208c82c()) {
        func_0208c7f4(arg0);
        if (func_02054210() == 0) {
            M2C_FIELD(arg0, s8 *, 0x64) = 1;
            return 2;
        }
    }
    return 1;
}
