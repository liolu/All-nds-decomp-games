#include "m2c.h"

s32 func_02056984();             /* extern */
extern M2C_UNK data_020c752c;

s32 func_020772c0(void *arg0) {
    if (func_02056984(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c752c, M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
        return 5;
    }
    return 0;
}
