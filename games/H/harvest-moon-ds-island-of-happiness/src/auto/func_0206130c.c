#include "m2c.h"

s32 func_0206183c();                       /* extern */
s32 func_02061864();                  /* extern */
extern M2C_UNK data_0216a474;

s32 func_0206130c(void *arg0) {
    if ((func_0206183c(&data_0216a474) == 0) || (func_02061864(&data_0216a474, M2C_FIELD(arg0, s32 *, 4)) != 0)) {
        return 1;
    }
    return 0;
}
