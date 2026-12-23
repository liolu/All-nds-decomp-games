/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202bff0();                             /* extern */
extern s32 data_02103dcc;

u16 func_02060258(s32 arg0, s32 arg1) {
    if (arg1 < 0x32) {
        data_02103dcc += 1;
        return (u16) (func_0202bff0(1) + 1);
    }
    return 2U;
}
