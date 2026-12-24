/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ba99c();
void func_020ba9ec();
void func_020ba764();
void func_020aae6c();
void func_020baab0();
s32 func_020baae4();
void func_020ad988();
void func_020a8364();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

s32 func_020ba920(s32 arg0, s32 arg1) {
    func_020ba99c(arg0 + 0x398);
    func_020ba9ec(arg0);
    func_020ba764(arg0, arg1);
    func_020aae6c((s32) &data_021ebfe3);
    func_020baab0(arg0);
    if (func_020baae4(arg0 + 0x398) != 0) {
        func_020ad988((s32) &data_021ec67c, 2, 0, 1, /* extra? */ 1);
        func_020a8364((s32) &data_021ec7a8, 0x383, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        return 1;
    }
    return 0;
}
