/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov086_02229004();
void func_ov086_02222b60();
void func_02001c44();
void func_ov086_02228e3c();
void func_020a2a3c();
extern M2C_UNK data_ov086_0222a798;

s32 func_ov086_02228fc4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov086_0222a798;
    func_ov086_02229004(arg0 + 0x1C);
    func_ov086_02222b60(arg0 + 0xc4);
    func_02001c44(arg0 + 0xd0);
    func_ov086_02228e3c(arg0 + 0xdc);
    func_020a2a3c(arg0 + 0xe0, 0, 0);
    return arg0;
}
