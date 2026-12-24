/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d4bfc();
extern u8 data_021ecfd4;

s32 func_020d6c24(s32 arg0) {
    data_021ecfd4 -= 1;
    func_020d4bfc(arg0);
    return arg0;
}
