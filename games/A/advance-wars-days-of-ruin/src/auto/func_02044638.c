#include "m2c.h"

extern void *data_0213db14;

s32 func_02044638(s32 arg0) {
    if (data_0213db14 == NULL) {
        return 0;
    }
    M2C_FIELD(data_0213db14, s32 *, 0x604) = arg0;
    return 1;
}
