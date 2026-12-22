/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d1534();             /* extern */
s32 func_020da3cc();                    /* extern */
void *func_020da54c();                           /* extern */

void func_020d1614(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r1;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_020da3cc(M2C_FIELD(arg0, s32 *, 0xC), arg2);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    temp_r0 = func_020da54c(arg1);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0);
    if (temp_r1 < 0x20) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) temp_r1;
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) M2C_FIELD(temp_r0, s32 *, 4);
    if (M2C_FIELD(temp_r0, u8 *, 0x10) == 8) {
        func_020d1534(arg0, 1);
    } else {
        func_020d1534(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~8);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & ~0x10);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
}
