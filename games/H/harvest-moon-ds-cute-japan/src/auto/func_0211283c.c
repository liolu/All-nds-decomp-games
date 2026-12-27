/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02133a50();            /* extern */

void func_0211283c(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s16 *, 0x14);
    switch (temp_r1) {                              /* irregular */
        case 0x126:
            func_02133a50(0, 0);
            return;
        case 0x12A:
            func_02133a50(1, 0);
            return;
        case 0x12B:
            func_02133a50(4, 0);
            return;
        default:
            func_02133a50(4, 0);
            return;
    }
}
