#include "m2c.h"

s32 func_02067d14();                                /* extern */

s32 func_02067c00(void *arg0) {
    s16 temp_r1;

    if (func_02067d14() != 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 8);
    if (((s32) temp_r1 >= 0) && ((s32) temp_r1 <= 8) && (temp_r1 != 5)) {
        return 1;
    }
    if ((((s32) temp_r1 >= 9) && ((s32) temp_r1 < 0x2A)) || (temp_r1 == 5)) {
        return 2;
    }
    if (((s32) temp_r1 >= 0x2A) && ((s32) temp_r1 < 0x124)) {
        return 3;
    }
    if (((s32) temp_r1 >= 0x124) && ((s32) temp_r1 < 0x165)) {
        return 4;
    }
    if (((s32) temp_r1 >= 0x165) && ((s32) temp_r1 < 0x17F)) {
        return 5;
    }
    if (((s32) temp_r1 >= 0x18B) && ((s32) temp_r1 < 0x18E)) {
        return 6;
    }
    return 0;
}
