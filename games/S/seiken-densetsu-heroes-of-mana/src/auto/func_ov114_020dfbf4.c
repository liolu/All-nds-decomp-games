#include "m2c.h"

M2C_UNK func_ov114_020df774();                      /* extern */
M2C_UNK func_ov114_020df4e8();                      /* extern */
M2C_UNK func_ov114_020df4e8();                      /* extern */
extern M2C_UNK data_ov114_020e11e8;

void func_ov114_020dfbf4(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov114_020e11e8, s32 *, 0x514) << 0xB) >> 0x18;
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov114_020df4e8();
            return;
        case 2:
            func_ov114_020df4e8();
            return;
        case 4:
            func_ov114_020df774();
            return;
    }
}
