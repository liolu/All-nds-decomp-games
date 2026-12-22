#include "m2c.h"

M2C_UNK func_02028f88();                      /* extern */
M2C_UNK func_0202bb84();                            /* extern */
s32 func_02088218();  /* extern */

void func_020ad6d0(void *arg0) {
    s32 temp_r5;

    temp_r5 = func_02088218(M2C_FIELD(arg0, u16 *, 0x18), 0x28, 0xA, 0x3000) << 0xC;
    func_0202bb84();
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0 - temp_r5);
    M2C_FIELD(arg0, s16 *, 0x84) = 1;
    func_02028f88(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r5;
    M2C_FIELD(arg0, s16 *, 0x84) = 2;
    func_02028f88(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x84) = 0;
    func_02028f88(arg0);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) ((s16) M2C_FIELD(arg0, u16 *, 0x18) + 1);
}
