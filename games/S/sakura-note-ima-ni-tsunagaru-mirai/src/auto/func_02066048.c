#include "m2c.h"

s32 func_020703d4(); /* extern */
extern M2C_UNK data_021c2890;

s32 func_02066048(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (func_020703d4(&data_021c2890, arg0 + 0x8FC, arg1, M2C_FIELD(arg0, s32 *, 0x1C), arg2, arg3, 0, 0) != -1) {
        return 1;
    }
    return 0;
}
