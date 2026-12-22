#include "m2c.h"

M2C_UNK func_02068d18();     /* extern */
extern M2C_UNK data_020fca34;

void func_0204467c(void *arg0, s16 arg1, s32 arg2) {
    func_02068d18(arg0 + 6, &data_020fca34, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
