#include "m2c.h"

s32 func_0203c054();                                /* extern */
s32 func_0203c4e8();                                /* extern */
s32 func_0204c488();                /* extern */

s32 func_020418cc(void) {
    if ((func_0203c054() == 2) && (func_0203c4e8() == 0xF1207) && (func_0204c488(1, 0) == 0) && (func_0204c488(7, 0) != 0)) {
        return 1;
    }
    return 0;
}
