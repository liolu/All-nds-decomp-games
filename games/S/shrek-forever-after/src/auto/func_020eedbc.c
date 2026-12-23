/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020ed170();                            /* extern */
M2C_UNK func_020ed220();              /* extern */
s32 func_020ed26c();                        /* extern */
extern M2C_UNK data_0214f5a0;
extern M2C_UNK func_020eee20;

void func_020eedbc(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_0214f5a0, u16 *, 0) == 0) {
        M2C_FIELD(&data_0214f5a0, u16 *, 0)    = 1U;
        M2C_FIELD(&data_0214f5a0, s32 *, 0x30) = 0;
        M2C_FIELD(&data_0214f5a0, s32 *, 0x34) = 0;
        *(s32 *) 0x02FFF684                    = 0;
        func_020ed170();
        if (func_020ed26c(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_020ed26c(8, 1) == 0);
        }
        func_020ed220(8, &func_020eee20);
        temp_r1                                = *(s32 *) 0x02FFFC3C;
        M2C_FIELD(&data_0214f5a0, s32 *, 0x10) = temp_r1;
        M2C_FIELD(&data_0214f5a0, s32 *, 0xC)  = temp_r1;
    }
}
