#include "m2c.h"

M2C_UNK func_ov000_021c0980();        /* extern */
M2C_UNK func_ov000_021c0a18();        /* extern */
M2C_UNK func_ov000_021c0aa0();             /* extern */
extern M2C_UNK data_ov000_021f4d04;

s32 func_02084554(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_ov000_021c0aa0(&data_ov000_021f4d04);
            break;
        case 2:
            func_ov000_021c0a18(&data_ov000_021f4d04, (s16) M2C_FIELD(arg0, s32 *, 0));
            break;
        default:
            func_ov000_021c0980(&data_ov000_021f4d04, M2C_FIELD(arg0, s32 *, 0));
            break;
    }
    return 0;
}
