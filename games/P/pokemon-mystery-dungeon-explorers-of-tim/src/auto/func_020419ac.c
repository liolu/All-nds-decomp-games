#include "m2c.h"

s32 func_0203c054();                                /* extern */
s32 func_0203c4e8();                                /* extern */

s32 func_020419ac(void) {
    s32 temp_r4;

    temp_r4 = func_0203c4e8();
    if ((func_0203c054() == 2) && (temp_r4 != 0xF1207) && (temp_r4 != 0xF1208) && (temp_r4 != 0xF120A)) {
        return 1;
    }
    return 0;
}
