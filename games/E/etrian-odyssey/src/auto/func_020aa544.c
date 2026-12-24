#include "m2c.h"

extern s32 *data_020f2de8;

s32 func_020aa544(void) {
    if (data_020f2de8 == NULL) {
        return 0;
    }
    if (*data_020f2de8 == 0) {
        return 1;
    }
    return 0;
}
