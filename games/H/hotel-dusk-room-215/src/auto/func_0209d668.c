#include "m2c.h"

s32 func_0209d668(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1198) == 0) {
        return 0;
    }
    return (arg1 * 0x38) + (s32) (arg0 + 0x120C);
}
