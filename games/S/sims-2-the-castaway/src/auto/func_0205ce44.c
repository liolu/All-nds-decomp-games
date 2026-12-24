#include "m2c.h"

void *func_0209570c(s32);                           /* extern */
s32 func_020958d4(s32);                             /* extern */
extern M2C_UNK data_020c3f30;

M2C_UNK *func_0205ce44(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(func_0209570c(M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 8))) {
        return &data_020c3f30;
    }
    return func_020958d4(M2C_FIELD(arg0, s32 *, 0x10)) + (arg1 * 8);
}
