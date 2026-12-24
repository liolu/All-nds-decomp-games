/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov079_0222417c();
void func_020a2a3c();
void func_020a297c();
void func_ov079_02223e04();
void func_ov079_02223e2c();
extern M2C_UNK data_ov079_02224b74;

s32 func_ov079_02223dbc(s32 arg0) {
    func_ov079_0222417c(arg0);
    *(M2C_UNK *) arg0 = &data_ov079_02224b74;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a297c(arg0 + 0x40);
    func_020a297c(arg0 + 0x48);
    func_ov079_02223e04(arg0 + 0x50);
    func_ov079_02223e04(arg0 + 0x58);
    func_ov079_02223e2c(arg0 + 0x60);
    return arg0;
}
