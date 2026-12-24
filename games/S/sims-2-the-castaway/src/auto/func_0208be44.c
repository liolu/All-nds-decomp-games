#include "m2c.h"

M2C_UNK func_02094f58();                            /* extern */
M2C_UNK func_02099804();                            /* extern */

void *func_0208be44(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02099804();
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02099804();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02094f58();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    return arg0;
}
