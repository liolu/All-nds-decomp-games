/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3e6c();                  /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov027_02222058(void) {
    if ((func_020b3e6c(&data_021ebff0, 4) != 0) || (func_020b3e6c(&data_021ebff0, 5) != 0) ||
        (func_020b3e6c(&data_021ebff0, 6) != 0) || (func_020b3e6c(&data_021ebff0, 7) != 0)) {
        return 1;
    }
    return 0;
}
