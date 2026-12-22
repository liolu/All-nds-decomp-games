#include "m2c.h"

extern void *data_0210f040;

s32 func_02059880(s32 arg0) {
    if (data_0210f040 == NULL) {
        return 0;
    }
    M2C_FIELD(data_0210f040, s32 *, 0x604) = arg0;
    return 1;
}
