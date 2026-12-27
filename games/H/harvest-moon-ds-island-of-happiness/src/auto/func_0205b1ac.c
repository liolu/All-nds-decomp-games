#include "m2c.h"

s32 func_0205bb6c();                         /* extern */
s32 func_0205c130();                                /* extern */
extern M2C_UNK data_0216a3e4;

s8 func_0205b1ac(M2C_UNK arg0) {
    if (func_0205c130() == 0) {
        return -1;
    }
    if (func_0205bb6c(arg0) != 0) {
        return (s8) (M2C_FIELD(M2C_FIELD(&data_0216a3e4, void **, 0x1C), s8 *, 3) - 2);
    }
    return (s8) (M2C_FIELD(M2C_FIELD(&data_0216a3e4, void **, 0x1C), s8 *, 3) - 1);
}
