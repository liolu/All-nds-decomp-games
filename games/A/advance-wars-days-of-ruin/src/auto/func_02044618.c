#include "m2c.h"

extern void *data_0213db14;

s32 func_02044618(s32 arg0) {
    if (data_0213db14 == NULL) {
        return 0;
    }
    M2C_FIELD(data_0213db14, s32 *, 0x600) = arg0;
    return 1;
}
