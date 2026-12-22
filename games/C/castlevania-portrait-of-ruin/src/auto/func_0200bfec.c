/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02012358();                         /* extern */
extern M2C_UNK data_020ca588;
extern M2C_UNK data_020ca594;

s32 func_0200bfec(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return M2C_FIELD(&data_020ca588, s32 *, 8);
    }
    temp_r0                             = func_02012358(1);
    M2C_FIELD(&data_020ca594, s32 *, 8) = temp_r0;
    return temp_r0;
}
