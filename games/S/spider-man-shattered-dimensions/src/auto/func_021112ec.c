/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_0210fa0c();                            /* extern */
M2C_UNK func_0210fabc();              /* extern */
s32 func_0210fb08();                        /* extern */
extern M2C_UNK data_02166fa0;
extern M2C_UNK func_02111348;

void func_021112ec(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_02166fa0, u16 *, 0) == 0) {
        M2C_FIELD(&data_02166fa0, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02166fa0, s32 *, 0x2C) = 0;
        M2C_FIELD(&data_02166fa0, s32 *, 0x30) = 0;
        func_0210fa0c();
        if (func_0210fb08(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_0210fb08(8, 1) == 0);
        }
        func_0210fabc(8, &func_02111348);
        temp_r1                             = *(s32 *) 0x02FFFC3C;
        M2C_FIELD(&data_02166fa0, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_02166fa0, s32 *, 4) = temp_r1;
    }
}
