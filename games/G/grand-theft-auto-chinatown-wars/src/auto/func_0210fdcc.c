/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136ce8();
void func_0210fdcc(s32 arg0, s32 arg1) {
    arg1 = arg1 << 8;
    func_02136ce8(0, arg0 + arg1, 0x100);
    arg1                                      = arg1;
    *((s8 *) (((s8 *) (arg0 + arg1)) + 0xE7)) = (float) 0xFF;
}
