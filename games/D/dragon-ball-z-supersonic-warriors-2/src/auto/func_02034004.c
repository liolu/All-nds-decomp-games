/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201269c(M2C_UNK);                     /* extern */
M2C_UNK func_02012704();                            /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */
M2C_UNK func_02021834(void *, s32, M2C_UNK, M2C_UNK); /* extern */
void *func_02027298(u8);                            /* extern */
void *func_020272c8(u8);                            /* extern */

void func_02034004(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r5 = func_020272c8(M2C_FIELD(arg0, u8 *, 0x1A));
    temp_r4 = func_02027298(M2C_FIELD(arg0, u8 *, 0x1A));
    func_02012704();
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0x38) > (s32) M2C_FIELD(temp_r4, s32 *, 0x38)) {
        func_02021834(arg0, 8, 0, 0);
    } else {
        func_02021834(arg0, 0x10008, 0, 0);
    }
    func_0201269c(9);
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 1);
}
