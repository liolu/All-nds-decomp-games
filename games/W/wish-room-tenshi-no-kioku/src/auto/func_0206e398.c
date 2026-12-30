#include "m2c.h"

s32 func_020979fc();                  /* extern */
extern u16 data_0211020c;

s16 func_0206e398(void *arg0) {
    if (((s32) data_0211020c <= 0) && (func_020979fc(&data_0211020c, 2) == 0)) {
        M2C_FIELD(arg0, s16 *, 0xA) = 2;
    } else if ((s32) data_0211020c <= 0) {
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0xA) = 0;
    }
    return M2C_FIELD(arg0, s16 *, 0xA);
}
