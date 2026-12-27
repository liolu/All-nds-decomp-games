/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02029aa8();                            /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
extern M2C_UNK data_02061f40;
extern M2C_UNK func_0202c588;

void func_0202c4f4(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_02061f40, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02061f40, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02061f40, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_02061f40, s32 *, 0x30) = 0;
    func_02029aa8();
    if (func_02029bfc(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_02029bfc(8, 1) == 0);
    }
    func_02029bb0(8, &func_0202c588);
    temp_r1                             = *(s32 *) 0x02FFFC3C;
    M2C_FIELD(&data_02061f40, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_02061f40, s32 *, 4) = temp_r1;
}
