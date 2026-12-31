#include "m2c.h"

void func_ov001_021c5214();
void func_ov001_021c5224(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_ov001_021c5214(arg0);
    M2C_FIELD(arg0, s32 *, 0x830) = arg1;
    M2C_FIELD(arg0, s32 *, 0x834) = arg2;
    M2C_FIELD(arg0, s32 *, 0x838) = arg3;
    M2C_FIELD(arg0, s32 *, 0x83c) = arg4;
}
