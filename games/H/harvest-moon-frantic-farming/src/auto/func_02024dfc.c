#include "m2c.h"

s32 func_020235b0();                                /* extern */
extern M2C_UNK data_020fb478;

void func_02024dfc(void) {
    s32 temp_r0;

    temp_r0                             = func_020235b0();
    M2C_FIELD(&data_020fb478, s32 *, 8) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            M2C_FIELD(&data_020fb478, s32 *, 4) = 0x06894000;
            return;
        case 0x20:
            M2C_FIELD(&data_020fb478, s32 *, 4) = 0x06890000;
            return;
    }
}
