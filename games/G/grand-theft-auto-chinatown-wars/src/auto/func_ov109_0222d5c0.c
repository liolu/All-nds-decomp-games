/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov109_0222dd58();
void func_ov109_0222caac();
void func_020a2a3c();
void func_020a297c();
extern M2C_UNK data_ov109_0222f9cc;

s32 func_ov109_0222d5c0(s32 arg0) {
    func_ov109_0222dd58(arg0);
    *(M2C_UNK *) arg0 = &data_ov109_0222f9cc;
    func_ov109_0222caac(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    func_020a297c(arg0 + 0x90);
    return arg0;
}
