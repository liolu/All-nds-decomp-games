/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u32 func_020189c0();                                /* extern */
s32 func_0201e0b4(M2C_UNK, void *, M2C_UNK);        /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */

void func_020334f0(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg1, u8 *, 6) == 0x52) {
        return;
    }
    if (func_020189c0() < 0x10U) {
        return;
    }
    temp_r0 = func_0201e0b4(arg0, arg1, 0x52);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return;
        case 2:
            M2C_FIELD(arg1, s32 *, 0x14)  = 0;
            M2C_FIELD(arg1, s32 *, 0x250) = 0;
            M2C_FIELD(arg1, u8 *, 0x25D)  = (u8) M2C_FIELD(arg1, u8 *, 0x1A);
            func_02021214(arg1, 0x52);
            return;
    }
}
