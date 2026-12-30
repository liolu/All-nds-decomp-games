#include "m2c.h"

s32 func_020994f4();                  /* extern */
extern u16 data_02113694;

s16 func_0206f134(void *arg0) {
    if (((s32) data_02113694 <= 0) && (func_020994f4(&data_02113694, 2) == 0)) {
        M2C_FIELD(arg0, s16 *, 0xA) = 2;
    } else if ((s32) data_02113694 <= 0) {
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0xA) = 0;
    }
    return M2C_FIELD(arg0, s16 *, 0xA);
}
