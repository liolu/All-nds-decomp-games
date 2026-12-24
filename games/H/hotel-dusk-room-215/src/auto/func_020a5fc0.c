#include "m2c.h"

M2C_UNK func_020514c8();               /* extern */
M2C_UNK func_02051580();      /* extern */
extern M2C_UNK data_020ff87c;

s32 func_020a5fc0(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020514c8(&data_020ff87c, M2C_FIELD(arg0, u8 *, 5));
            break;
        case 1:
            func_02051580(&data_020ff87c, M2C_FIELD(arg0, u8 *, 5), 0x40);
            break;
    }
    return 0;
}
