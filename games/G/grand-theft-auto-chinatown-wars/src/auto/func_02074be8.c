/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02136d94();
void func_02136d48();
s32 func_02074be8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r6;
    s32 temp_r4;
    temp_r6 = *((s32 *) (((s8 *) arg1) + 0x20));
    temp_r4 = *((s32 *) (((s8 *) arg0) + 0x20));
    func_02136d94(arg0, arg1, 0x24, arg3);
    func_02136d48(0, arg0, 0x24);
    *((s32 *) (((s8 *) arg1) + 0x20)) = temp_r6;
    *((s32 *) (((s8 *) arg0) + 0x20)) = temp_r4;
    *((s8 *) (((s8 *) arg0) + 0x1D))  = 1;
    *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
    return 1;
}
