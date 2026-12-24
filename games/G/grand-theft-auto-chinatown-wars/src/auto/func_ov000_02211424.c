/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ab1fc();                  /* extern */
extern M2C_UNK data_021ebfe3;

s32 func_ov000_02211424(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x14) != 0) || (func_020ab1fc(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 4)) != 0)) {
        return 1;
    }
    return 0;
}
