#include "m2c.h"

s32 func_020adfd0();                                /* extern */
extern void *data_0215c428;

s16 func_020ae0a8(void) {
    if (func_020adfd0() == 0) {
        return -1;
    }
    if (data_0215c428 == NULL) {
        return -1;
    }
    return M2C_FIELD(data_0215c428, s16 *, 2);
}
