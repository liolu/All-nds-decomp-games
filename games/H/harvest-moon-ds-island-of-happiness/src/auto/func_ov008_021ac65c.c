#include "m2c.h"

s32 func_ov008_021ae21c();                       /* extern */

s32 func_ov008_021ac65c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_ov008_021ae21c(M2C_FIELD(arg0, u8 *, 3) * 4);
    return temp_r4 + func_ov008_021ae21c(M2C_FIELD(arg0, u16 *, 0));
}
