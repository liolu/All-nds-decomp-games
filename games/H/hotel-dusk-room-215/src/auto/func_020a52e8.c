#include "m2c.h"

M2C_UNK func_0200a6b8();              /* extern */
M2C_UNK func_0200a6f8();              /* extern */
extern M2C_UNK data_020fdc60;

s32 func_020a52e8(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_0200a6b8(&data_020fdc60, M2C_FIELD(arg0, s16 *, 6));
            break;
        case 1:
            func_0200a6f8(&data_020fdc60, M2C_FIELD(arg0, s16 *, 6));
            break;
    }
    return 0;
}
