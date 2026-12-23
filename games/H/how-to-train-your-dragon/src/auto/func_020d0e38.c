/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020cf184();                            /* extern */
M2C_UNK func_020cf238();              /* extern */
s32 func_020cf284();                        /* extern */
extern M2C_UNK data_02117780;
extern M2C_UNK func_020d0e94;

void func_020d0e38(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_02117780, u16 *, 0) == 0) {
        M2C_FIELD(&data_02117780, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02117780, s32 *, 0x1C) = 0;
        M2C_FIELD(&data_02117780, s32 *, 0x20) = 0;
        func_020cf184();
        if (func_020cf284(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_020cf284(8, 1) == 0);
        }
        func_020cf238(8, &func_020d0e94);
        temp_r1                             = *(s32 *) 0x027FFC3C;
        M2C_FIELD(&data_02117780, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_02117780, s32 *, 4) = temp_r1;
    }
}
