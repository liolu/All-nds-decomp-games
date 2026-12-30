#include "m2c.h"

M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                      /* extern */

void func_ov027_02200b9c(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x448);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02027530(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x448) = (s16) (M2C_FIELD(arg0, s16 *, 0x448) + 1);
            return;
        case 1:
            func_020275ec(arg0 + 0xC);
            return;
    }
}
