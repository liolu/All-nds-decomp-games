#include "m2c.h"

s32 func_01ffa288();                                /* extern */
s32 func_0205e918();                                /* extern */
s32 func_0207edec();        /* extern */
s32 func_ov002_02194054();              /* extern */

s32 func_02084148(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x7BC) != 0) && (func_01ffa288() != 0)) {
        return 1;
    }
    if (func_0207edec(arg0, arg1, arg2) == 0) {
        return 1;
    }
    if ((func_ov002_02194054(M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x7BC), arg2) != -1) &&
        (func_0205e918() != 0)) {
        return 1;
    }
    return 0;
}
