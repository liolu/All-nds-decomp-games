#include "m2c.h"

void func_0200dc40();
s32 func_0202f6e4();
void func_ov000_021c5b64();
void func_0201779c();
void func_0200dcc4();
extern M2C_UNK data_021bc558;
extern M2C_UNK func_ov000_021c5780;

void func_ov000_021c5830(void *arg0, s32 arg1) {
    s32 temp_r1;

    func_0200dc40(arg0 + 4);
    func_0202f6e4(arg0 + 0x28, &func_ov000_021c5780, arg1, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC8) + 1;
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_r1;
    func_ov000_021c5b64(arg1, temp_r1);
    func_0200dc40(&data_021bc558);
    func_0201779c(arg0 + 0x1C, arg1);
    func_0200dcc4(&data_021bc558);
    func_0200dcc4(arg0 + 4);
}
