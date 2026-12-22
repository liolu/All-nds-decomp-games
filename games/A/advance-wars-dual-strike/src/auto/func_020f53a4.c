/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                        /* extern */
extern void *data_02186ef8;

s32 func_020f53a4(void) {
    if (func_02003030(M2C_FIELD(data_02186ef8, s32 *, 0x3C) * 0x64, M2C_FIELD(data_02186ef8, s32 *, 0x38)) >= 0x5A) {
        return 1;
    }
    return 0;
}
