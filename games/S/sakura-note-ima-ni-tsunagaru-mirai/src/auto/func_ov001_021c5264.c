#include "m2c.h"

void func_ov001_021c5254();
void func_ov001_021c5264(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_ov001_021c5254(arg0);
    M2C_FIELD(arg0, s32 *, 0x840) = arg1;
    M2C_FIELD(arg0, s32 *, 0x844) = arg2;
    M2C_FIELD(arg0, s32 *, 0x848) = arg3;
    M2C_FIELD(arg0, s32 *, 0x84c) = arg4;
}
