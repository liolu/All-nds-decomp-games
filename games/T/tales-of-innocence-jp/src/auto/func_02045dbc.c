/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044c60();                                /* extern */
extern M2C_UNK data_02107a30;

void func_02045dbc(void) {
    s32 temp_r0;

    temp_r0                             = func_02044c60();
    M2C_FIELD(&data_02107a30, s32 *, 8) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x20:
            M2C_FIELD(&data_02107a30, s32 *, 4) = 0x06890000;
            return;
        case 0x40:
            M2C_FIELD(&data_02107a30, s32 *, 4) = 0x06894000;
        /* fallthrough */
        case 0x0:
            return;
    }
}
