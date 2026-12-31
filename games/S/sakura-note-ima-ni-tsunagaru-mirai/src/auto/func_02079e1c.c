#include "m2c.h"

void func_02079e74();
s32 func_02079e04();
void func_02079e1c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (((struct { u8 p[0x420]; s32 v[1]; } *) (arg0))->v[arg1] != 0) {
        func_02079e74(arg0, arg1, arg2, arg3);
    }
    if (((struct { u8 p[0x420]; s32 v[1]; } *) (arg0))->v[arg1] != 0) {
        return;
    }
    ((struct { u8 p[0x420]; s32 v[1]; } *) (arg0))->v[arg1] = func_02079e04(arg0, arg2, arg3, arg4);
}
