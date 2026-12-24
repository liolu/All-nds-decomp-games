/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205130c();                       /* extern */
M2C_UNK func_0209ad90();              /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;

void func_ov003_0222142c(void *arg0) {
    s32 temp_r2;

    if (func_0205130c(&data_021e1a3c) == 0) {
        M2C_FIELD(arg0, s32 *, 0x6C)  = 1;
        M2C_FIELD(arg0, s32 *, 0x590) = 0;
    }
    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x590);
    M2C_FIELD(arg0, s32 *, 0x590) = (s32) (temp_r2 + 1);
    if (temp_r2 == 0x1C2) {
        func_0209ad90(&data_021eb1d4, 7);
    }
}
