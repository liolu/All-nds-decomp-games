#include "m2c.h"

s32 func_020adfd0();                                /* extern */
extern s16 *data_0215c428;

void func_020ae028(s32 arg0) {
    s16 temp_r0;

    if ((func_020adfd0() != 0) && (data_0215c428 != NULL)) {
        temp_r0 = *data_0215c428;
        if (arg0 != 0) {
            *data_0215c428 = temp_r0 | 2;
            return;
        }
        *data_0215c428 = temp_r0 & ~2;
    }
}
