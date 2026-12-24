/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020126bc();                                /* extern */
M2C_UNK func_02026e74(void *);                      /* extern */
s32 func_020271e4();                                /* extern */
s32 func_02033ee8(void *);                          /* extern */

void func_0202ab4c(void *arg0) {
    s16 temp_ip;
    s16 temp_r0;
    s16 temp_r1;
    s16 temp_r2;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x32);
    if ((s32) temp_r0 < 0x80) {
        M2C_FIELD(arg0, s16 *, 0x32) = (s16) (temp_r0 + 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + M2C_FIELD(arg0, s16 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + M2C_FIELD(arg0, s16 *, 0x2A));
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (M2C_FIELD(arg0, s16 *, 0x28) + ((s16) M2C_FIELD(arg0, s16 *, 0x30) >> 1));
    temp_r1                      = M2C_FIELD(arg0, s16 *, 0x2A);
    if ((s32) temp_r1 < 0x400) {
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) (temp_r1 + M2C_FIELD(arg0, s16 *, 0x32));
    }
    temp_ip = M2C_FIELD(arg0, s16 *, 0x2C);
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x30);
    temp_r3 = temp_ip - M2C_FIELD(arg0, s16 *, 0x28);
    if ((s32) ((temp_r3 + (temp_r3 >> 0x1F)) ^ (temp_r3 >> 0x1F)) <=
        (s32) ((temp_r2 + (temp_r2 >> 0x1F)) ^ (temp_r2 >> 0x1F))) {
        M2C_FIELD(arg0, s16 *, 0x28) = temp_ip;
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x2C) = (s16) (M2C_FIELD(arg0, s16 *, 0x2C) + 1);
    }
    if (func_020126bc() == 7) {
        return;
    }
    if (func_02033ee8(arg0) == 0) {
        return;
    }
    if (func_020271e4() != 0) {
        return;
    }
    func_02026e74(arg0);
}
