#include "m2c.h"

s32 func_020ab668();              /* extern */
s32 func_020ad0d0();                                /* extern */
extern M2C_UNK data_02165958;

s32 func_020ab854(M2C_UNK arg0) {
    if (func_020ab668(&data_02165958, arg0) == 0) {
        return 1;
    }
    return func_020ad0d0();
}
