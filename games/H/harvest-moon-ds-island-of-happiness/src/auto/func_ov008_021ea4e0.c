#include "m2c.h"

s32 func_ov008_021cf034();                          /* extern */

void func_ov008_021ea4e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = func_ov008_021cf034();
}
