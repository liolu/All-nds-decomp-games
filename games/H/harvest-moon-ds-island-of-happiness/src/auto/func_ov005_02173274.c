#include "m2c.h"

extern M2C_UNK data_ov005_02186178;

void func_ov005_02173274(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_ov005_02186178, s8 *, 5) = 1;
        return;
    }
    M2C_FIELD(&data_ov005_02186178, s8 *, 6) = 1;
}
