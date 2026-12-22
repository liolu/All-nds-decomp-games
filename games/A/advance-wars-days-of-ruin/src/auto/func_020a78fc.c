#include "m2c.h"

s32 func_020a2728();                  /* extern */

s32 func_020a78fc(void *arg0) {
    return func_020a2728(arg0, M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2)) + 0xA;
}
