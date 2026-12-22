/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_020088a8();                            /* extern */
M2C_UNK func_020089b0();          /* extern */
s32 func_020089fc();                /* extern */
extern M2C_UNK data_02078adc;
extern M2C_UNK func_0200c144;

void func_0200c0b0(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_02078adc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02078adc, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02078adc, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_02078adc, s32 *, 0x30) = 0;
    func_020088a8();
    if (func_020089fc(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_020089fc(8, 1) == 0);
    }
    func_020089b0(8, &func_0200c144);
    temp_r1                             = *(s32 *) 0x02FFFC3C;
    M2C_FIELD(&data_02078adc, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_02078adc, s32 *, 4) = temp_r1;
}
