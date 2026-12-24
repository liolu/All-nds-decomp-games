/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200915c();        /* extern */
s32 func_0203798c();                             /* extern */
M2C_UNK func_0208d260();                      /* extern */
M2C_UNK func_0208d708();                    /* extern */
void *func_020aba0c();                              /* extern */
extern M2C_UNK data_02178a30;
extern s32 data_027e06f8;

void func_ov182_02235444(void *arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, s8 *, 0xD8) = 1;
    temp_r4                     = data_027e06f8;
    if (func_0203798c(temp_r4) != 0) {
        func_0208d708(temp_r4, M2C_FIELD(arg0, s32 *, 0x9C));
        temp_r4_2 = func_020aba0c();
        if ((M2C_FIELD(arg0, u8 *, 0xB8) != 0) || (func_0200915c(&data_02178a30, 1, 3, 2) == 0)) {
            M2C_FIELD(temp_r4_2, s32 *, 0x44) = 2;
        } else {
            M2C_FIELD(temp_r4_2, s32 *, 0x44) = 1;
        }
        func_0208d260(temp_r4_2);
    }
}
