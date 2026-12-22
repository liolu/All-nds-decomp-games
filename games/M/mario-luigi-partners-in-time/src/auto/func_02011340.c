/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02011340(void *arg0, s32 arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x782) != 0) {
        return (arg1 << 0xC) + 0x06205000;
    }
    return (arg1 << 0xC) + 0x06005000;
}
