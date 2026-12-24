/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3e6c();                  /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov027_02221f08(void) {
    if ((func_020b3e6c(&data_021ebff0, 0x4F) != 0) && (func_020b3e6c(&data_021ebff0, 0x50) != 0) &&
        (func_020b3e6c(&data_021ebff0, 0x51) != 0)) {
        return 1;
    }
    return 0;
}
