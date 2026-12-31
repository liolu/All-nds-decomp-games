#include "m2c.h"

s32 func_0202f6e4();
void func_ov001_021d097c();
void func_0201779c();
extern M2C_UNK func_ov001_021ce530;

void func_ov001_021d078c(void *arg0, s32 arg1) {
    s32 temp_r1;

    func_0202f6e4(arg0 + 0x10, &func_ov001_021ce530, arg1, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB0) + 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = temp_r1;
    func_ov001_021d097c(arg1, temp_r1);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    func_0201779c(arg0 + 4, arg1);
}
