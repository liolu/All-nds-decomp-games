#include "m2c.h"

M2C_UNK func_ov002_0219f608();                   /* extern */
M2C_UNK func_ov002_021a122c();                   /* extern */
M2C_UNK func_ov002_021a404c();                   /* extern */
M2C_UNK func_ov002_021a5144();                   /* extern */

void func_ov002_021c9898(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 18:
            func_ov002_021a122c(M2C_FIELD(arg0, s32 *, 0x1C));
            return;
        case 6:
            func_ov002_021a5144(M2C_FIELD(arg0, s32 *, 0x1C));
            return;
        case 7:
            func_ov002_021a404c(M2C_FIELD(arg0, s32 *, 0x1C));
            return;
        case 20:
            func_ov002_0219f608(M2C_FIELD(arg0, s32 *, 0x1C));
            return;
    }
}
