/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02014c60(void *arg0, void *arg1) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0) > (s32) M2C_FIELD(arg1, s16 *, 4)) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 4) < (s32) M2C_FIELD(arg1, s16 *, 0)) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 2) > (s32) M2C_FIELD(arg1, s16 *, 6)) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 6) >= (s32) M2C_FIELD(arg1, s16 *, 2)) {
        return 1;
    }
    return 0;
}
