#include "m2c.h"

s32 ArrayNth(void *, M2C_UNK);           /* extern */

void FreeElement(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x10) == NULL) {
        return;
    }
    temp_r0 = ArrayNth(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x10)(temp_r0);
}