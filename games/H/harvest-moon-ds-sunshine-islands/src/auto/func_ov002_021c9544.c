#include "m2c.h"

M2C_UNK func_ov002_02196720();                   /* extern */
M2C_UNK func_ov002_02198b70();                   /* extern */
M2C_UNK func_ov002_021c6298();                   /* extern */

void func_ov002_021c9544(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 22:
            func_ov002_02198b70(M2C_FIELD(arg0, s32 *, 0x1C));
            return;
        case 23:
            func_ov002_021c6298(M2C_FIELD(arg0, s32 *, 0x1C));
            return;
        case 24:
            func_ov002_02196720(M2C_FIELD(arg0, s32 *, 0x1C));
            return;
    }
}
