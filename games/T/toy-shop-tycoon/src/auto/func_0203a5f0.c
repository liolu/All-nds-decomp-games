/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0203a628();
s32 func_0203aa50();
extern u8 data_0207e2c4;

s32 func_0203a5f0(s32 arg0, s32 arg1) {
    if (data_0207e2c4 == 0) {
        return func_0203a628(arg0, arg1);
    }
    if (data_0207e2c4 == 1) {
        return func_0203aa50(arg0, arg1);
    }
    return 0;
}
