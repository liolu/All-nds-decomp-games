/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0201f740(s32, M2C_UNK);                    /* extern */
s32 func_0203c2d8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02040fa0(s32);                         /* extern */
s32 func_02040ff4(void *, s32);                     /* extern */
s32 func_02041038(s32);                             /* extern */
M2C_UNK func_0207987c(void *);                      /* extern */
M2C_UNK func_0209b520(void *, void *, void *, M2C_UNK, void *); /* extern */
s32 func_020a0244();                                /* extern */
extern void *data_020f0fb0;

void func_02078f5c(void *arg0) {
    s32 temp_r3;
    s32 var_r5;
    void *temp_r6;

    if (M2C_FIELD(arg0, s32 *, 0x118) != 0) {
        return;
    }
    if ((func_02040ff4(arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0x10C)) == -1) && (M2C_FIELD(arg0, u8 *, 4) == 1)) {
        var_r5 = 0;
        if (func_020a0244() == 0) {
            var_r5 = func_0203c2d8(arg0 + 0x58, 0);
            if (var_r5 != 0) {
                func_020153e4(4);
                temp_r6 = data_020f0fb0;
                if (temp_r6 != NULL) {
                    func_0207987c(temp_r6);
                    temp_r3 = M2C_FIELD(temp_r6, s32 *, 0x60);
                    func_0209b520(temp_r6 + 0xC, temp_r6 + 0x58, temp_r6 + 0x84 + (temp_r3 * 4), 1,
                                  temp_r6 + 0xC4 + (temp_r3 * 4));
                }
            }
        } else if ((func_0201f740(0, 0x40) != 0) || (func_0201f740(0, 0x80) != 0)) {
            func_020153e4(3);
        }
        if (var_r5 != 0) {
            return;
        }
        if (func_0201f71c(0, 1) == 0) {
            return;
        }
        if (func_02041038(((M2C_FIELD(arg0, s32 *, 0x68) - M2C_FIELD(arg0, s32 *, 0x60)) * 0xC) + (s32) (arg0 + 0xC)) != 0) {
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x68) * 4)), s32 *, 0xC4) = 1;
            func_020153e4(0);
            func_02040fa0(((M2C_FIELD(arg0, s32 *, 0x68) - M2C_FIELD(arg0, s32 *, 0x60)) * 0xC) + (s32) (arg0 + 0xC));
            M2C_FIELD(arg0, s32 *, 0x118) = 1;
            return;
        }
        func_020153e4(3);
    }
}
