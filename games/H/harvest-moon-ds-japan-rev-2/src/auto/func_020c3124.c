/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021c242c;

void func_020c3124(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(&data_021c242c, s32 *, 0) = arg0;
        return;
    }
    M2C_FIELD(&data_021c242c, s32 *, 4) = arg0;
}
