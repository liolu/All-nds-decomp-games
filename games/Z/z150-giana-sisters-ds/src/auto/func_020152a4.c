/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018b44();                            /* extern */
M2C_UNK func_02018bf4();              /* extern */
s32 func_02018c40();                        /* extern */
extern M2C_UNK data_0206450c;
extern M2C_UNK func_020153c4;

void func_020152a4(void) {
    if (M2C_FIELD(&data_0206450c, u16 *, 0) == 0) {
        M2C_FIELD(&data_0206450c, u16 *, 0)    = 1U;
        M2C_FIELD(&data_0206450c, s32 *, 4)    = 0;
        M2C_FIELD(&data_0206450c, s32 *, 8)    = 0;
        M2C_FIELD(&data_0206450c, s32 *, 0x20) = 0;
        M2C_FIELD(&data_0206450c, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_0206450c, s32 *, 0x10) = 0;
        func_02018b44();
        do {

        } while (func_02018c40(5, 1) == 0);
        func_02018bf4(5, &func_020153c4);
    }
}
