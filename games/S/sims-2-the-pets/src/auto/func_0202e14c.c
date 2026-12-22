/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02000f50();                     /* extern */
extern M2C_UNK data_02116cb4;
extern M2C_UNK data_0211cae0;

s32 func_0202e14c(void) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(&data_0211cae0, s32 *, 0x1C) & 2) {
        return 0;
    }
    temp_r0 = func_02000f50(&data_02116cb4);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, s32 *, 0xF8) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
