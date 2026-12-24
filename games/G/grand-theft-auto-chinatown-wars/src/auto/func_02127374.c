/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02127330();
s32 func_021355f8();
void func_02135508();
void func_02127108();
extern M2C_UNK data_021f39cc;
extern M2C_UNK data_021f3b74;
extern M2C_UNK data_021f3c34;

void func_02127374(s32 arg0) {
    func_02127330(arg0);
    func_021355f8((s32) &data_021f3b74);
    func_02135508((s32) &data_021f3c34);
    M2C_FIELD(&data_021f39cc, s32 *, 0x54) = 0;
    func_02127108(0);
    M2C_FIELD(&data_021f39cc, s32 *, 0x58) = 0;
    M2C_FIELD(&data_021f39cc, s32 *, 0x5C) = 0;
}
