#include "m2c.h"

s32 func_020d954c();
s32 func_020d927c();
s32 func_020d9110();
s16 func_020885c4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x26) == 0) {
        return 0;
    }
    return (s16) func_020d9110(func_020d927c(0x41F80000, func_020d954c(0x3F800000, M2C_FIELD(arg0, s32 *, 0x20))));
}
