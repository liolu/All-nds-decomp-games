#include "m2c.h"

void *func_ov021_02287b14();                        /* extern */
extern s32 data_02152818;

s32 func_0208d514(void) {
    s32 var_r0;

    if (!(data_02152818 & 0x80)) {
        if (M2C_FIELD(func_ov021_02287b14(), s32 *, 0x1DA8) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
