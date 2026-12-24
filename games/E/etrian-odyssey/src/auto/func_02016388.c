#include "m2c.h"

M2C_UNK func_0201dc20(s32);                         /* extern */

s32 func_02016388(void *arg0) {
    if (arg0 != NULL) {
        func_0201dc20(M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    return 1;
}
