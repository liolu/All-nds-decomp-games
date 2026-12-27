#include "m2c.h"

s32 func_02040a84();     /* extern */
s32 func_02040ae0();                       /* extern */
extern M2C_UNK data_0210a6f8;

s32 func_020402d0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02040a84(&data_0210a6f8, arg0, arg1) == 0) {
        return 1;
    }
    return func_02040ae0(&data_0210a6f8);
}
