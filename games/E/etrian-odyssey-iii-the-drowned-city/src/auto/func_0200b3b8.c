/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_0200757c();                            /* extern */
M2C_UNK func_02007684();          /* extern */
s32 func_020076d0();                /* extern */
extern M2C_UNK data_020ef8fc;
extern M2C_UNK func_0200b44c;

void func_0200b3b8(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020ef8fc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ef8fc, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020ef8fc, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_020ef8fc, s32 *, 0x30) = 0;
    func_0200757c();
    if (func_020076d0(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_020076d0(8, 1) == 0);
    }
    func_02007684(8, &func_0200b44c);
    temp_r1                             = *(s32 *) 0x02FFFC3C;
    M2C_FIELD(&data_020ef8fc, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_020ef8fc, s32 *, 4) = temp_r1;
}
