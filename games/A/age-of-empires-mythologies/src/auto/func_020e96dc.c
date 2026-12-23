/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e47e8();               /* extern */
M2C_UNK func_020e7668();                            /* extern */
M2C_UNK func_020ec558();                            /* extern */
void *func_020ed800();                              /* extern */
M2C_UNK func_020ed80c();                         /* extern */
M2C_UNK func_021004e0();                         /* extern */
extern M2C_UNK data_02160018;

void func_020e96dc(void) {
    if (func_020ed800() != NULL) {
        if (M2C_FIELD(func_020ed800(), s32 *, 0xE4) != 0) {
            if (M2C_FIELD(&data_02160018, s32 *, 0x18) == 0) {
                func_021004e0(M2C_FIELD(func_020ed800(), s32 *, 0xE4));
                M2C_FIELD(func_020ed800(), s32 *, 0xE4) = 0;
            } else {
                M2C_FIELD(&data_02160018, s32 *, 0x14) = 1;
            }
        }
        func_020e7668();
        func_020ed80c(0);
        if (M2C_FIELD(&data_02160018, s32 *, 8) != 0) {
            func_020e47e8(4, M2C_FIELD(&data_02160018, s32 *, 8), 0);
            M2C_FIELD(&data_02160018, s32 *, 8) = 0;
        }
        func_020ec558();
        M2C_FIELD(func_020ed800(), s8 *, 0x18) = 1;
    }
}
