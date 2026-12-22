#include "m2c.h"

s32 func_02082408();               /* extern */
s32 func_020d00cc();                                /* extern */
extern s32 data_02164de4;

s32 func_020d0140(void) {
    s32 temp_r0;

    temp_r0 = func_020d00cc();
    if (temp_r0 == 0) {
        return 0;
    }
    return func_02082408(data_02164de4, temp_r0, 0);
}
