#include "m2c.h"

s32 func_02035868();                 /* extern */

s32 func_02035af4(M2C_UNK arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 4) != 0) &&
        ((func_02035868(arg0, arg1 + 8) != 0) || (func_02035868(arg0, arg1 + 0x1C) != 0) ||
         (func_02035868(arg0, arg1 + 0x30) != 0) || (func_02035868(arg0, arg1 + 0x44) != 0))) {
        return 1;
    }
    return 0;
}
