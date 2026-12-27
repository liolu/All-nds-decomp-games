#include "m2c.h"

s32 func_0202df38();     /* extern */
s32 func_0202df94();                       /* extern */
extern M2C_UNK data_020eccc4;

s32 func_0202d40c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0202df38(&data_020eccc4, arg0, arg1) == 0) {
        return 1;
    }
    return func_0202df94(&data_020eccc4);
}
