/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ab094();                  /* extern */
s32 func_020ab1fc();                  /* extern */
extern M2C_UNK data_021ebfe3;

s32 func_020a624c(void *arg0) {
    if (func_020ab1fc(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 4)) != 0) {
        return func_020ab094(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 4));
    }
    return 0;
}
