/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32 *);                       /* extern */
M2C_UNK func_0200ab80();                            /* extern */
s32 func_02061e18();                                /* extern */
extern u8 data_020d625c;

void func_02062568(void *arg0) {
    s32 *temp_r4;
    void *temp_r2;

    temp_r4 = M2C_FIELD(arg0, s32 **, 0x30);
    if (*temp_r4 != 0) {
        func_0200ab80();
    }
    func_02008798(temp_r4);
    if (func_02061e18() == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x30);
    data_020d625c += 1;
    if ((u32) data_020d625c >= 7U) {
        M2C_FIELD(temp_r2, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x5AD4) | 0x8000);
    }
}
