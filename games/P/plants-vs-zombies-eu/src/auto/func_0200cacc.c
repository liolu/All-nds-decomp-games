/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_020089c0();                            /* extern */
M2C_UNK func_02008ac8();          /* extern */
s32 func_02008b14();                /* extern */
extern M2C_UNK data_0210075c;
extern M2C_UNK func_0200cb60;

void func_0200cacc(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_0210075c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0210075c, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0210075c, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_0210075c, s32 *, 0x30) = 0;
    func_020089c0();
    if (func_02008b14(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_02008b14(8, 1) == 0);
    }
    func_02008ac8(8, &func_0200cb60);
    temp_r1                             = *(s32 *) 0x02FFFC3C;
    M2C_FIELD(&data_0210075c, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_0210075c, s32 *, 4) = temp_r1;
}
