#include "m2c.h"

extern void *data_0213db14;

s32 func_02044658(s16 arg0) {
    if (data_0213db14 == NULL) {
        return 0;
    }
    M2C_FIELD(data_0213db14, s16 *, 0x610) = arg0;
    return 1;
}
