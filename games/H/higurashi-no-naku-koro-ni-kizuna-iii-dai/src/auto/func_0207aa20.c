#include "m2c.h"

extern void *data_0210f36c;
extern void *data_0210f378;

s32 func_0207aa20(void) {
    if ((data_0210f36c != NULL) && (M2C_FIELD(data_0210f36c, u8 *, 0x2D) != 0)) {
        return 1;
    }
    if ((data_0210f378 != NULL) && (M2C_FIELD(data_0210f378, u8 *, 0x2D) != 0)) {
        return 1;
    }
    return 0;
}
