/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov075_02225a50();
void func_020a297c();
void func_020b8d1c();
void func_020a2a28();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov075_02226880;

s32 func_ov075_022255fc(s32 arg0) {
    func_ov075_02225a50(arg0);
    *(M2C_UNK *) arg0 = &data_ov075_02226880;
    func_020a297c(arg0 + 0x34);
    func_020a297c(arg0 + 0x3C);
    func_020b8d1c(arg0 + 0x44);
    func_020b8d1c(arg0 + 0x4C);
    func_020a2a28(arg0 + 0x54);
    func_020a2a28(arg0 + 0x5C);
    func_020a14b8(arg0 + 0x64);
    func_020a2a3c(arg0 + 0x70, 0, 0);
    func_020a2a3c(arg0 + 0x78, 0, 0);
    return arg0;
}
