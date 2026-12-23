#include "m2c.h"

M2C_UNK func_02048940();                            /* extern */

s32 func_02048b88(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < arg1) {
        func_02048940(arg0);
    }
    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    return 1;
}
