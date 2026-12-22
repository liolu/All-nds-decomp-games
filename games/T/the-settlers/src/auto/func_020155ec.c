/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020155ec(void *arg0, s32 arg1) {
    s16 temp_r2;

    if (M2C_FIELD(arg0, s16 *, 0x326) == 0) {
        return NULL;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x328) = (s16) (M2C_FIELD(arg0, s16 *, 0x328) + 1);
    } else {
        M2C_FIELD(arg0, s16 *, 0x328) = (s16) M2C_FIELD(arg0, s16 *, 0x324);
        M2C_FIELD(arg0, s16 *, 0x32A) = (s16) (M2C_FIELD(arg0, s16 *, 0x324) + M2C_FIELD(arg0, s16 *, 0x326));
    }
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x328);
    if ((s32) temp_r2 >= (s32) M2C_FIELD(arg0, s16 *, 0x32A)) {
        return NULL;
    }
    return arg0 + 4 + (temp_r2 * 0x10);
}
