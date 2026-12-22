/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02035b14();                       /* extern */
M2C_UNK func_02035b24();                /* extern */

s32 func_0203911c(s32 arg0) {
    s32 temp_r0;

    func_02035b24(0x12, arg0);
    temp_r0 = M2C_FIELD(M2C_FIELD(func_02035b14(0x12), void **, 4), s32 *, 0x28);
    if ((arg0 >= 0) && (arg0 < temp_r0)) {
        return 1;
    }
    return 0;
}
