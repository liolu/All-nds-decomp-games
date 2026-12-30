#include "m2c.h"

M2C_UNK func_0200a780();              /* extern */
M2C_UNK func_0200a7c0();              /* extern */
extern M2C_UNK data_02101140;

s32 func_020a6e2c(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_0200a780(&data_02101140, M2C_FIELD(arg0, s16 *, 6));
            break;
        case 1:
            func_0200a7c0(&data_02101140, M2C_FIELD(arg0, s16 *, 6));
            break;
    }
    return 0;
}
