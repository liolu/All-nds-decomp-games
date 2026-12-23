/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffba00();                           /* extern */
M2C_UNK func_02079998();        /* extern */
M2C_UNK func_020799a8();                 /* extern */
M2C_UNK func_020799dc();                 /* extern */
M2C_UNK func_02079d90();                      /* extern */
s32 func_02079ea4();                          /* extern */
M2C_UNK func_0207b284();   /* extern */
extern s32 data_027e036c;

void func_02079f10(void *arg0) {
    s32 sp8;
    s32 sp4;
    void *temp_r0;

    temp_r0 = func_01ffba00(M2C_FIELD(arg0, s32 *, 0x24));
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, u8 *, 1) != 0) {
            func_020799a8(arg0, 0x20);
        } else {
            func_020799dc(arg0, 0x20);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x20) == 0) || (M2C_FIELD(arg0, s16 *, 0x14) != 0x1000) ||
        (M2C_FIELD(arg0, s16 *, 0x16) != 0x1000) || (M2C_FIELD(arg0, u16 *, 0xE) != 0)) {
        func_020799a8(arg0, 0x4000);
    }
    if (!(0x2000C0 & M2C_FIELD(arg0, s32 *, 0x3C)) && (func_02079ea4(arg0) == 0) && (temp_r0 != NULL)) {
        func_02079998(arg0, &sp8, &sp4);
        if (0x4000 & M2C_FIELD(arg0, s32 *, 0x3C)) {
            func_02079d90(arg0);
        } else {
            func_0207b284(data_027e036c, arg0 + 0x20, M2C_FIELD(arg0, u8 *, 0x1E), sp8 - M2C_FIELD(arg0, s16 *, 0x38),
                          sp4 - M2C_FIELD(arg0, s16 *, 0x3A));
        }
        M2C_FIELD(arg0, s16 *, 0x38) = (s16) sp8;
        M2C_FIELD(arg0, s16 *, 0x3A) = (s16) sp4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
