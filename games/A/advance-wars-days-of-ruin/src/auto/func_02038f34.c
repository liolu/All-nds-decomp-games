#include "m2c.h"

s32 func_020391b8();                                /* extern */
extern void *data_0213d1f8;

s32 func_02038f34(s32 arg0) {
    if (data_0213d1f8 == NULL) {
        return 0;
    }
    if (!(M2C_FIELD(data_0213d1f8, s32 *, 0x664) & (1 << arg0))) {
        return 0;
    }
    return func_020391b8();
}
