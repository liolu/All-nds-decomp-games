#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_0202b0ec();                /* extern */
s32 func_0202b970(); /* extern */
extern M2C_UNK data_020c5170;
extern M2C_UNK data_020c5188;
extern M2C_UNK data_020c51a0;
extern M2C_UNK data_020c51b8;
extern M2C_UNK data_020c51d8;

void *func_02089540(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c51d8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    temp_r0                        = func_0202b970(&data_020c5170, &data_020c5188, &data_020c51a0, &data_020c51b8, 0, 0, 1);
    M2C_FIELD(arg0, s32 *, 8)      = temp_r0;
    func_0202b0ec(temp_r0, 0xB);
    func_0202b064(M2C_FIELD(arg0, s32 *, 8), 0);
    return arg0;
}
