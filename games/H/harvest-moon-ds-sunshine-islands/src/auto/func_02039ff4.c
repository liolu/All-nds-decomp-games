#include "m2c.h"

s32 func_0203a460();                         /* extern */
s32 func_0203aa60();                                /* extern */
extern M2C_UNK data_0214f6f4;

s32 func_02039ff4(M2C_UNK arg0) {
    if (func_0203aa60() == 0) {
        return 0;
    }
    if (func_0203a460(arg0) != 0) {
        return 0;
    }
    if (*M2C_FIELD(&data_0214f6f4, s8 **, 4) != -1) {
        return 1;
    }
    return 0;
}
