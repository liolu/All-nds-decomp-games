#include "m2c.h"

M2C_UNK func_02050290(M2C_UNK);
M2C_UNK func_02050ac4(s32 *, M2C_UNK);
M2C_UNK func_02050afc(s32 *, M2C_UNK);
M2C_UNK func_02050b20();
s32 func_020517d0();
M2C_UNK func_020517e4(s32);
M2C_UNK func_02051834(M2C_UNK);
s32 func_02053628(M2C_UNK, M2C_UNK);
s32 func_0205364c(M2C_UNK, s32 *, M2C_UNK);

s32 func_020583ac(void *arg0, s32 *arg1, s32 arg2) {
    s32 sp0;
    s32 *temp_r8;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r8_2;

    sp0 = arg2;
    if (!(M2C_FIELD(arg0, volatile s32 *, 0x114) & 2)) {
        M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 2);
        if (func_02053628(0xB, 1) == 0) {
            do {
                func_02051834(0x64);
            } while (func_02053628(0xB, 1) == 0);
        }
        func_020583ac(arg0, NULL, 1);
    }
    func_02050afc(M2C_FIELD(arg0, s32 **, 0), 0x60);
    func_02050b20();
loop_6:
    M2C_FIELD(arg0, s32 **, 4)             = arg1;
    M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 0x20);
    do {

    } while (func_0205364c(0xB, arg1, 1) < 0);
    if (arg1 == NULL) {
        temp_r8 = M2C_FIELD(arg0, s32 **, 0);
        do {

        } while (func_0205364c(0xB, temp_r8, 1) < 0);
    }
    temp_r8_2 = func_020517d0();
    if (M2C_FIELD(arg0, volatile s32 *, 0x114) & 0x20) {
        do {
            func_02050290(0);
        } while (M2C_FIELD(arg0, volatile s32 *, 0x114) & 0x20);
    }
    func_020517e4(temp_r8_2);
    func_02050ac4(M2C_FIELD(arg0, s32 **, 0), 0x60);
    temp_r1 = *M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 == 4) {
        temp_r0 = sp0 - 1;
        sp0     = temp_r0;
        if (temp_r0 > 0) {
            goto loop_6;
        }
    }
    if (temp_r1 == 0) {
        return 1;
    }
    return 0;
}
