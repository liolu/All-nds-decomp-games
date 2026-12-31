#include "m2c.h"

s32 func_0203c76c();
s32 func_0203ec98();
void func_0203ed50();
extern M2C_UNK data_021bca48;

void func_0207d040(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_0203c76c(&data_021bca48, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x38));
    if (temp_r0 == 0) {
        return;
    }
    func_0203ec98(temp_r0, (s32) (u16) arg2);
    if (arg3 == 0) {
        return;
    }
    func_0203ed50(temp_r0, (s32) (u16) arg3);
}
