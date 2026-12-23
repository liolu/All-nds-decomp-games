/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062358();               /* extern */
M2C_UNK func_02065278();                            /* extern */
M2C_UNK func_02069f2c();                            /* extern */
void *func_0206b1d4();                              /* extern */
M2C_UNK func_0206b1e0();                         /* extern */
M2C_UNK func_0207dd40();                         /* extern */
extern M2C_UNK data_020c44e0;

void func_0206705c(void) {
    if (func_0206b1d4() != NULL) {
        if (M2C_FIELD(func_0206b1d4(), s32 *, 0xE4) != 0) {
            if (M2C_FIELD(&data_020c44e0, s32 *, 0x18) == 0) {
                func_0207dd40(M2C_FIELD(func_0206b1d4(), s32 *, 0xE4));
                M2C_FIELD(func_0206b1d4(), s32 *, 0xE4) = 0;
            } else {
                M2C_FIELD(&data_020c44e0, s32 *, 0x14) = 1;
            }
        }
        func_02065278();
        func_0206b1e0(0);
        if (M2C_FIELD(&data_020c44e0, s32 *, 8) != 0) {
            func_02062358(4, M2C_FIELD(&data_020c44e0, s32 *, 8), 0);
            M2C_FIELD(&data_020c44e0, s32 *, 8) = 0;
        }
        func_02069f2c();
        M2C_FIELD(func_0206b1d4(), s8 *, 0x18) = 1;
    }
}
