/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02029f78();                              /* extern */
s32 func_0204c6c8();                        /* extern */
M2C_UNK func_02075194();               /* extern */
M2C_UNK func_02075a1c();               /* extern */
extern s32 data_0208d680;
extern s32 data_020bfd48;

s32 func_0202b2dc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    void *temp_r1;

    temp_r1                      = func_02029f78();
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x14);
    if (temp_r1 != NULL) {
        func_02075194(func_0204c6c8(data_0208d680, M2C_FIELD(temp_r1, s32 *, 0x20)) + 8, temp_r4, arg1);
    } else {
        func_02075a1c(data_020bfd48, temp_r4, arg1);
    }
    return 0;
}
