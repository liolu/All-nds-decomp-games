/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018b44();                            /* extern */
M2C_UNK func_02018bf4();              /* extern */
s32 func_02018c40();                        /* extern */
extern M2C_UNK data_02064570;
extern M2C_UNK func_02015f4c;

void func_02015da4(void) {
    if (M2C_FIELD(&data_02064570, u16 *, 0) == 0) {
        M2C_FIELD(&data_02064570, u16 *, 0) = 1U;
        M2C_FIELD(&data_02064570, s32 *, 4) = 0;
        M2C_FIELD(&data_02064570, s32 *, 8) = 0;
        func_02018b44();
        do {

        } while (func_02018c40(9, 1) == 0);
        *(s32 *) 0x02FFFF90 = 0;
        func_02018bf4(9, &func_02015f4c);
    }
}
