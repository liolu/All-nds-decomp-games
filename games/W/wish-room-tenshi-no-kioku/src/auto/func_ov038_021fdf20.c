#include "m2c.h"

M2C_UNK func_02089a44();                         /* extern */
M2C_UNK func_ov038_021feeb8();                /* extern */
M2C_UNK func_ov038_021ff9e0();                /* extern */
M2C_UNK func_ov038_022002a0();                /* extern */

void func_ov038_021fdf20(void *arg0) {
    s16 temp_r0;

    func_02089a44(arg0 + 0x3A8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2C0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov038_021feeb8(arg0);
            return;
        case 1:
            func_ov038_021ff9e0(arg0);
            return;
        case 2:
            func_ov038_022002a0(arg0);
            return;
    }
}
