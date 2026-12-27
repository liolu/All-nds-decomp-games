#include "m2c.h"

s32 *func_ov008_021ae29c();                         /* extern */

void func_ov008_021ae280(s32 arg0, void *arg1) {
    s32 *temp_r0;

    temp_r0 = func_ov008_021ae29c();
    if (temp_r0 != NULL) {
        *temp_r0 = M2C_FIELD(arg1, s32 *, 0x7C);
    }
}
