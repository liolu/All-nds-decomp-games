#include "m2c.h"

void func_02016a40();
extern M2C_UNK data_020a7e7c;
extern M2C_UNK func_02012920;

s32 func_02012944(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016a40(M2C_FIELD(&data_020a7e7c, s32 *, 4), arg2, arg1, arg3, &func_02012920, arg0, 1);
    return 6;
}
