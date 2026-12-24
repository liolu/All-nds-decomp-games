/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d4bfc();
extern u8 data_021ee310;

s32 func_020d985c(s32 arg0) {
    data_021ee310 -= 1;
    func_020d4bfc(arg0);
    return arg0;
}
