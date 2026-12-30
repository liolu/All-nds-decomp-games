#include "m2c.h"

M2C_UNK func_02051948();               /* extern */
M2C_UNK func_02051a00();      /* extern */
extern M2C_UNK data_020ffd7c;

s32 func_020a5fc8(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02051948(&data_020ffd7c, M2C_FIELD(arg0, u8 *, 5));
            break;
        case 1:
            func_02051a00(&data_020ffd7c, M2C_FIELD(arg0, u8 *, 5), 0x40);
            break;
    }
    return 0;
}
