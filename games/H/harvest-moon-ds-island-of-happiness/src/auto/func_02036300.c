#include "m2c.h"

s32 func_0203acbc();              /* extern */
extern M2C_UNK data_020cf198;

s32 func_02036300(s32 arg0, M2C_UNK arg1) {
    if (func_0203acbc(arg1, &data_020cf198) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
