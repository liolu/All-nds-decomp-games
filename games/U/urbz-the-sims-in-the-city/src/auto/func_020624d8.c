/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203cee8();                             /* extern */
extern M2C_UNK data_02141120;

s32 func_020624d8(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0) = 0xF;
    if (func_0203cee8(M2C_FIELD(&data_02141120, s32 *, 0x158)) != 0) {
        M2C_FIELD(arg1, s8 *, 1) = 0x10;
    }
    return 1;
}
