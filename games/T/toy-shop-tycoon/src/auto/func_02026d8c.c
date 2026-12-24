/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02024c90();
void func_020271a0();
extern s32 data_020857a8;

s32 func_02026d8c(s32 arg0) {
    data_020857a8 = 0;
    func_02024c90(arg0);
    func_020271a0(arg0);
    return arg0;
}
