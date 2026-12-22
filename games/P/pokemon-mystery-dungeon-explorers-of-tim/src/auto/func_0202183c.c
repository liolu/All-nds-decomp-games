/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202176c(); /* extern */
s32 func_0202a6d4();                     /* extern */
s8 func_0202a714();                           /* extern */
u8 func_0202a738();                           /* extern */

void func_0202183c(void *arg0, void *arg1, M2C_UNK arg2) {
    s8 temp_r0;

    if ((s32) M2C_FIELD(arg1, s32 *, 0xC0) > 0) {
        if (!(M2C_FIELD(arg1, s32 *, 0x10) & 0x04000000)) {
            func_0202176c(arg0, M2C_FIELD(arg1, u8 *, 0xD4), 1, arg2, M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg1, s32 *, 0xB0),
                          M2C_FIELD(arg1, s32 *, 0) + func_0202a6d4(arg1, M2C_FIELD(arg1, s32 *, 0xBC)));
            M2C_FIELD(arg1, u8 *, 0xD4) = 0U;
        }
        M2C_FIELD(arg0, u8 *, 0x18) = func_0202a738(arg1);
        temp_r0                     = func_0202a714(arg1);
        M2C_FIELD(arg0, s8 *, 0x19) = temp_r0;
        if (!(temp_r0 & 0xFF) && (M2C_FIELD(arg0, u8 *, 0x18) == 0)) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 2);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg1, s32 *, 0) - 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s8 *, 4)    = 0;
    M2C_FIELD(arg0, s8 *, 0x19) = 0;
    M2C_FIELD(arg0, u8 *, 0x18) = 0U;
}
