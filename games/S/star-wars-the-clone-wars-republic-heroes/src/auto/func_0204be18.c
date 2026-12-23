/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204c6c8();                        /* extern */
M2C_UNK func_02075194();               /* extern */
extern s32 data_0208dd90;

void func_0204be18(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0) {
        func_02075194(func_0204c6c8(data_0208dd90, arg2) + 8, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
}
