#include "m2c.h"

M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                      /* extern */

void func_ov027_021fd634(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x448);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020264d8(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x448) = (s16) (M2C_FIELD(arg0, s16 *, 0x448) + 1);
            return;
        case 1:
            func_02026594(arg0 + 0xC);
            return;
    }
}
