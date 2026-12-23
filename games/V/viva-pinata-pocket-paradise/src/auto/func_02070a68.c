/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffba00();                           /* extern */
M2C_UNK func_02070a2c();                      /* extern */
M2C_UNK func_02070cd4();                  /* extern */
M2C_UNK func_02070ee0();                 /* extern */
M2C_UNK func_02070f38();            /* extern */
s32 func_02088288();                                /* extern */
M2C_UNK func_02088320();                    /* extern */

void func_02070a68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    s32 var_r1;
    void *temp_r0;
    void *temp_r4;

    sp0     = arg3;
    temp_r0 = func_01ffba00(arg1);
    if (M2C_FIELD(arg0, u16 *, 0x68) == 0) {
        M2C_FIELD(arg0, u16 *, 0x68) = (u16) M2C_FIELD(temp_r0, s32 *, 8);
    }
    if (M2C_FIELD(arg0, s8 *, 0x6A) == 2) {
        func_02070a2c(arg0);
    }
    if (arg2 == 0) {
        func_02070cd4(arg0, M2C_FIELD(arg0, s8 *, 0x6A));
    }
    var_r1 = M2C_FIELD(arg0, s8 *, 0x6B) + M2C_FIELD(arg0, s8 *, 0x6A);
    if (var_r1 < 0) {
        var_r1 += 2;
    }
    if (var_r1 >= 2) {
        var_r1 -= 2;
    }
    temp_r4 = arg0 + (0x34 * var_r1);
    func_02070ee0(temp_r4 + 0x10, arg1);
    M2C_FIELD(temp_r4, s16 *, 0x10) = (s16) arg4;
    M2C_FIELD(temp_r4, s32 *, 0x20) = arg5;
    func_02070f38(temp_r4 + 0x10, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
    if (arg2 > 0) {
        func_02088320(0x1000, arg2 << 0xC);
    }
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x6A) != 0) {
        M2C_FIELD(temp_r4, s32 *, 0xC) = sp0;
    }
    if (arg2 > 0) {
        M2C_FIELD(temp_r4, s32 *, 0) = 0;
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
        M2C_FIELD(temp_r4, s32 *, 8) = func_02088288();
    }
    M2C_FIELD(arg0, s8 *, 0x6A) = (s8) (M2C_FIELD(arg0, s8 *, 0x6A) + 1);
}
