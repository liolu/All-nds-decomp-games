#include "m2c.h"

extern void *data_0227edfc;

s32 func_02103550(s32 arg0) {
    if (data_0227edfc == NULL) {
        return 0;
    }
    M2C_FIELD(data_0227edfc, s32 *, 0x604) = arg0;
    return 1;
}
