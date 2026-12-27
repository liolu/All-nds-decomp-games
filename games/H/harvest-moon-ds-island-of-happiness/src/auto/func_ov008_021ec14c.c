#include "m2c.h"

s32 func_ov008_021ce8dc();     /* extern */
s32 func_ov008_021cf034();                          /* extern */
extern M2C_UNK func_ov008_021ec0f4;

s32 func_ov008_021ec14c(void *arg0) {
    s32 sp0;

    sp0 = func_ov008_021cf034();
    if (func_ov008_021ce8dc(M2C_FIELD(arg0, s32 *, 0xC), &func_ov008_021ec0f4, &sp0) == 0) {
        return 1;
    }
    return 0;
}
