/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203798c();                             /* extern */
M2C_UNK func_0208d260();                            /* extern */
M2C_UNK func_0208d708();                    /* extern */
M2C_UNK func_020a842c();                   /* extern */
void *func_020aba0c();                              /* extern */
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f8;

void func_ov164_0223613c(void *arg0) {
    s32 temp_r5;
    s32 var_r1;
    void *temp_r0;

    M2C_FIELD(arg0, s8 *, 0x10C) = 1;
    func_020a842c(&data_021ec7a8);
    temp_r5 = data_027e06f8;
    if (func_0203798c(temp_r5) != 0) {
        func_0208d708(temp_r5, M2C_FIELD(arg0, s32 *, 0x9C));
        temp_r0 = func_020aba0c();
        if (M2C_FIELD(arg0, u8 *, 0xAA) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x44) = var_r1;
        func_0208d260();
    }
}
