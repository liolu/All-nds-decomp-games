/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020a63b0(void *arg0) {
    if (((s32) (*(s16 *) ((s8 *) arg0 + (M2C_FIELD(arg0, u8 *, 0x95) * 4)) -
                *(s16 *) ((s8 *) arg0 + (M2C_FIELD(arg0, u8 *, 0x94) * 4))) > 0x3E8) ||
        ((s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x97) * 4)), s16 *, 2) -
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x96) * 4)), s16 *, 2)) > 0x3E8)) {
        return 0x12;
    }
    return 0;
}
