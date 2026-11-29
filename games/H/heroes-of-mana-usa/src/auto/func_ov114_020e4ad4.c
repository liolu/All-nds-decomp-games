#include "m2c.h"

M2C_UNK func_ov114_020e4654();                      /* extern */
M2C_UNK func_ov114_020e43c8();                      /* extern */
M2C_UNK func_ov114_020e43c8();                      /* extern */
extern M2C_UNK data_ov114_020e6128;

void func_ov114_020e4ad4(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov114_020e6128, s32 *, 0x514) << 0xB) >> 0x18;
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov114_020e43c8();
            return;
        case 2:
            func_ov114_020e43c8();
            return;
        case 4:
            func_ov114_020e4654();
            return;
    }
}
