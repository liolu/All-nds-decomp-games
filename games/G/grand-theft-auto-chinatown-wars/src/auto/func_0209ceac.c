/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205130c();                       /* extern */
M2C_UNK func_020515b8(); /* extern */
s32 func_02052f40();                       /* extern */
M2C_UNK func_020533a4();         /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1e1c;
extern M2C_UNK data_021ec9d0;

void func_0209ceac(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 0)  = 1;
    if (func_02052f40(&data_021e1a3c) == 0x2E) {
        M2C_FIELD(&data_021e1e1c, s8 *, 8) = 1;
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x15) == 0) || (func_02052f40(&data_021e1a3c) != 0x1D)) {
        if ((M2C_FIELD(&data_021ec9d0, u8 *, 0x19) != 0) && (func_02052f40(&data_021e1a3c) == 0x22) &&
            (func_0205130c(&data_021e1a3c) == 0)) {
            func_020515b8(&data_021e1a3c, 0x2E, 0, 0, 0, 0);
            return;
        }
        func_020533a4(&data_021e1a3c, 3, 0);
    }
}
