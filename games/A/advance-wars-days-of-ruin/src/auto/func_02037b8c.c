#include "m2c.h"

extern void *data_0213d1dc;

s32 func_02037b8c(void) {
    if ((data_0213d1dc != NULL) && (M2C_FIELD(data_0213d1dc, u16 *, 4) == 6)) {
        return 1;
    }
    return 0;
}
