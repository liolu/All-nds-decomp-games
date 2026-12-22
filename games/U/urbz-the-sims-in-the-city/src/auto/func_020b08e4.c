/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b08e4(void *arg0, void *arg1, void *arg2, void *arg3) {
    if (arg2 != NULL) {
        M2C_FIELD(arg2, s16 *, 0) = (s16) (M2C_FIELD(arg1, u8 *, 0) * M2C_FIELD(arg0, u8 *, 0xE));
        M2C_FIELD(arg2, s16 *, 2) = (s16) ((M2C_FIELD(arg0, u8 *, 0xE) * (M2C_FIELD(arg1, u8 *, 1) + 1)) - 1);
    }
    if (arg3 != NULL) {
        M2C_FIELD(arg3, s16 *, 0) = (s16) ((M2C_FIELD(arg0, u8 *, 0xE) * (M2C_FIELD(arg1, u8 *, 0) + 1)) - 1);
        M2C_FIELD(arg3, s16 *, 2) = (s16) (M2C_FIELD(arg1, u8 *, 1) * M2C_FIELD(arg0, u8 *, 0xE));
    }
    return 1;
}
