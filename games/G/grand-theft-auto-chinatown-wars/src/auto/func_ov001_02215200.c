/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02216558();
s32 func_02134188();
s32 func_02136ce8();
s32 func_ov001_022157dc();
extern s32 data_ov001_0221d960;

s32 func_ov001_02215200(s32 arg0) {
    func_ov001_02216558(1, M2C_FIELD(arg0, s32 *, 0x2C));
    if (arg0 == (data_ov001_0221d960 + 0x610)) {
        func_02136ce8(0, func_02134188(), 0x6000);
    } else {
        func_02136ce8(0, func_02134188(), 0x3000);
    }
    return func_ov001_022157dc(arg0 + 0x28);
}
