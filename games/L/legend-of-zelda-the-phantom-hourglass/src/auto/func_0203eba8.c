#include "m2c.h"

M2C_UNK func_ov000_0208cae8();           /* extern */

void *func_0203eba8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    func_ov000_0208cae8(M2C_FIELD(arg0, s32 *, 0), arg0);
    return arg0;
}
