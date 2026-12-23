/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b110();                            /* extern */
M2C_UNK func_0216b1c4();              /* extern */
s32 func_0216b210();                        /* extern */
extern M2C_UNK data_021b65e8;
extern M2C_UNK func_0216b418;

void func_0216b364(void) {
    if (M2C_FIELD(&data_021b65e8, u16 *, 0) == 0) {
        M2C_FIELD(&data_021b65e8, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021b65e8, s32 *, 4)    = 0;
        M2C_FIELD(&data_021b65e8, s32 *, 8)    = 0;
        M2C_FIELD(&data_021b65e8, s32 *, 0x20) = 0;
        M2C_FIELD(&data_021b65e8, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_021b65e8, s32 *, 0x10) = 0;
        func_0216b110();
        do {

        } while (func_0216b210(5, 1) == 0);
        func_0216b1c4(5, &func_0216b418);
    }
}
