#include "m2c.h"

void func_0206cbfc();
void func_02060808();
extern M2C_UNK data_021b1abc;

void func_0206081c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[75];

    M2C_FIELD(arg0, s32 *, 0x764) = arg1;
    func_0206cbfc(&data_021b1abc, 0xA3C, arg1, sp0);
    func_02060808(arg0, sp0, arg2, arg3);
}
