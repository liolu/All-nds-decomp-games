/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c2e9c();
void func_020c88d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r3;
    func_020c2e9c(arg0, arg1, arg2, arg3);
    *((s32 *) (((s8 *) arg0) + 0x13C)) = arg2;
    temp_r3                            = arg1 + 0xB4;
    *((s32 *) (((s8 *) arg0) + 0x140)) = (s32) (*((s32 *) (((s8 *) arg1) + 0xB4)));
    if (arg0) {
    }
    *((s32 *) (((s8 *) arg0) + 0x144)) = (s32) (*((s32 *) (((s8 *) temp_r3) + 4)));
    *((s32 *) (((s8 *) arg0) + 0x148)) = (s32) (*((s32 *) (((s8 *) temp_r3) + 8)));
}
