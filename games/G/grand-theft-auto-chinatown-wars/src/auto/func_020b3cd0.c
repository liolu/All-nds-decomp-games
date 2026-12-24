/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020b3cd0(s32 arg0, s32 arg1, s16 arg2) {
    ((struct {
        u8 p[0x68C];
        s16 v[1];
    } *) (func_020b2af8()))
        ->v[arg1] = arg2;
}
