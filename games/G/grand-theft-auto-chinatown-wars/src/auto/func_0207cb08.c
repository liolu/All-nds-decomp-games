/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073974();
void func_0201f3f4();
extern M2C_UNK data_0215fb80;
s32 func_0207cb08(s32 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_02073974(arg0, arg3);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_0215fb80;
    *((s32 *) (((s8 *) arg0) + 0x10))   = arg2;
    *((s16 *) (((s8 *) arg0) + 0x14))   = (float) 0xFFFF;
    *((s16 *) (((s8 *) arg0) + 0x16))   = 0;
    *((s16 *) (((s8 *) arg0) + 0x18))   = arg1;
    *((s8 *) (((s8 *) arg0) + 0x1A))    = 1;
    *((s8 *) (((s8 *) arg0) + 0x1B))    = 0;
    *((u8 *) (((s8 *) arg0) + 0x1C))    = (u8) arg4;
    func_0201f3f4(arg0 + 0x14, 0x5A);
    return arg0;
}
