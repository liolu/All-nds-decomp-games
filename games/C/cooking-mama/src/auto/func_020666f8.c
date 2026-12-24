/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e764();
void func_0206dd6c();
s32 func_0202add4();
M2C_UNK func_0202ec14();                     /* extern */

void func_020666f8(void) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r4;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e764();
    if (M2C_FIELD(temp_r5, u16 *, 0x46) == 0) {
        func_0206dd6c(0x40, 0x30);
        M2C_FIELD(temp_r5, u16 *, 0x46) = 1U;
    }
    if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
        return;
    }
    M2C_FIELD(sp0, u16 *, 4) = M2C_FIELD(temp_r4, u16 *, 0);
    (*(s16 *) sp0)           = (s16) M2C_FIELD(sp0, s16 *, 4);
    M2C_FIELD(sp0, u16 *, 6) = M2C_FIELD(temp_r4, u16 *, 2);
    (*(s16 *) sp8)           = 0x18;
    M2C_FIELD(sp8, s16 *, 4) = 0x68;
    M2C_FIELD(sp0, s16 *, 2) = (s16) M2C_FIELD(sp0, s16 *, 6);
    M2C_FIELD(sp8, s16 *, 2) = 8;
    M2C_FIELD(sp8, s16 *, 6) = 0x58;
    if (func_0202add4(sp0, sp8) != 1) {
        return;
    }
    func_0202ec14(0xB);
    M2C_FIELD(temp_r5, u16 *, 0x46)                           = 0U;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x34), s16 *, 0x1A) = 0x1F;
    M2C_FIELD(temp_r5, s32 *, 0x3C)                           = (s32) (M2C_FIELD(temp_r5, s32 *, 0x3C) + 1);
}
