#include "m2c.h"

s32 func_0206f5b0();
void func_020760b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (((struct { u8 p[0x108]; s32 v[1]; } *) (arg0))->v[arg1] != 0) {
        return;
    }
    ((struct { u8 p[0x108]; s32 v[1]; } *) (arg0))->v[arg1] = func_0206f5b0(arg2, arg3, arg4);
}
