/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

void *func_0200d7e0();                            /* extern */
s32 func_0202a060();                                /* extern */
M2C_UNK func_0202a070();                     /* extern */
M2C_UNK func_0202ae50();                     /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_02051bac();                     /* extern */
extern void *data_020e0604;

void func_02051ad4(void) {
    M2C_UNK sp0;
    s32 temp_r4;
    void *temp_r0;

    if (func_0202edac(&sp0) == 0) {
        temp_r4                         = func_0202a060();
        temp_r0                         = func_0200d7e0(M2C_FIELD(data_020e0604, u8 *, 1));
        M2C_FIELD(temp_r0, s8 *, 0)     = 4;
        M2C_FIELD(temp_r0, s32 *, 0x28) = temp_r4;
        func_02051bac(3);
        func_0202a070(1);
        func_0202ae50(0);
    }
}
