/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203798c();                             /* extern */
M2C_UNK func_0208d260();                      /* extern */
M2C_UNK func_0208d708();                    /* extern */
void *func_020aba0c();                              /* extern */
extern s32 data_027e06f8;

void func_ov161_02236410(void *arg0) {
    s32 temp_r6;
    s32 var_r0;
    void *temp_r4;

    M2C_FIELD(arg0, s8 *, 0x109) = 1;
    temp_r6                      = data_027e06f8;
    func_0208d708(temp_r6, M2C_FIELD(arg0, s32 *, 0x9C));
    temp_r4 = func_020aba0c();
    if (func_0203798c(temp_r6) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xAA) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(temp_r4, s32 *, 0x44) = var_r0;
        func_0208d260(temp_r4);
    }
}
