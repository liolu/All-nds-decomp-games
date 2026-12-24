#include "m2c.h"

extern void *data_020f079c;

s32 func_02047bf0(void) {
    if ((data_020f079c != NULL) && (M2C_FIELD(data_020f079c, s8 *, 9) == 2)) {
        return 1;
    }
    return 0;
}
