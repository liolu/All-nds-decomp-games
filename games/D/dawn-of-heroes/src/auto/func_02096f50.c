/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_0209536c();                            /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
extern M2C_UNK data_020cb100;
extern M2C_UNK func_02096fac;

void func_02096f50(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020cb100, u16 *, 0) == 0) {
        M2C_FIELD(&data_020cb100, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020cb100, s32 *, 0x1C) = 0;
        M2C_FIELD(&data_020cb100, s32 *, 0x20) = 0;
        func_0209536c();
        if (func_0209546c(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_0209546c(8, 1) == 0);
        }
        func_02095420(8, &func_02096fac);
        temp_r1                             = *(s32 *) 0x027FFC3C;
        M2C_FIELD(&data_020cb100, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_020cb100, s32 *, 4) = temp_r1;
    }
}
