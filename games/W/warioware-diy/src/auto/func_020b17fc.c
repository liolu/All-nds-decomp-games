#include "m2c.h"

s32 func_020b6080();              /* extern */
extern M2C_UNK data_020c84c0;

s32 func_020b17fc(s32 arg0, M2C_UNK arg1) {
    if (func_020b6080(arg1, &data_020c84c0) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
