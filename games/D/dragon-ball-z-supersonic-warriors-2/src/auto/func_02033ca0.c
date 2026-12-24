/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */
void *func_02027298(u8);                            /* extern */
void *func_020272c8(u8);                            /* extern */

void func_02033ca0(void *arg0) {
    void *temp_r5;

    temp_r5 = func_020272c8(M2C_FIELD(arg0, u8 *, 0x1A));
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0x3C) > (s32) M2C_FIELD(func_02027298(M2C_FIELD(arg0, u8 *, 0x1A)), s32 *, 0x3C)) {
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 2);
}
