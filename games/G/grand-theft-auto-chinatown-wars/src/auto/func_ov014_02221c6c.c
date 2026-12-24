/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3e6c();                  /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov014_02221c6c(void *arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return 0;
    }
    return func_020b3e6c(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x6C) + arg1);
}
