#include "m2c.h"

s32 func_0203a47c();                         /* extern */
s32 func_0203aa60();                                /* extern */
extern M2C_UNK data_0214f6f4;

s8 func_02039a80(M2C_UNK arg0) {
    if (func_0203aa60() == 0) {
        return -1;
    }
    if (func_0203a47c(arg0) != 0) {
        return (s8) (M2C_FIELD(M2C_FIELD(&data_0214f6f4, void **, 0xC), s8 *, 3) - 2);
    }
    return (s8) (M2C_FIELD(M2C_FIELD(&data_0214f6f4, void **, 0xC), s8 *, 3) - 1);
}
