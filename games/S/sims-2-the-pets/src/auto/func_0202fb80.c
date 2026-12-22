/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff83bc();       /* extern */
M2C_UNK func_01ff8528();                /* extern */
M2C_UNK func_01ffa3c4();                         /* extern */
M2C_UNK func_01ffa65c();                    /* extern */
M2C_UNK func_0202fce0();              /* extern */
s32 func_020cbcc8();                    /* extern */
M2C_UNK func_020cc330();                            /* extern */
M2C_UNK func_020cdbb4();                    /* extern */
s32 func_020ceec8();                  /* extern */
extern M2C_UNK data_0213f860;

s32 func_0202fb80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r5;
    void *var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        if (arg3 <= 0) {
            func_0202fce0(arg0, arg0 + 0x48);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
        } else {
            func_0202fce0(arg0, arg0 + 0x54);
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x1000;
            M2C_FIELD(arg0, s32 *, 0x50) = func_020cbcc8(0x1000, arg3);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        func_0202fce0(arg0, arg0 + 0x54);
    }
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    temp_r0_4                    = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0_4 == 0) {
        return temp_r0_4;
    }
    func_020cc330();
    if (arg2 != 0) {
        func_01ff8528(M2C_FIELD(arg0, s32 *, 0x48), 0);
    } else {
        func_01ff8528(M2C_FIELD(arg0, s32 *, 0x48), 2);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x20) & 4;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    var_r4 = arg0;
    var_r5 = 0;
    do {
        if (!(M2C_FIELD(var_r4, s32 *, 0x68) & 1)) {
            func_020cdbb4(func_020ceec8(&data_0213f860, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x30)),
                          M2C_FIELD(arg0, s32 *, 0x44));
        } else {
            func_020cdbb4(func_020ceec8(&data_0213f860, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x30)), 0);
        }
        var_r5 += 1;
        var_r4 += 0x1C;
    } while (var_r5 < 4);
    func_01ff83bc(M2C_FIELD(arg0, s32 *, 0x48), 0, 0);
    func_01ffa65c(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    func_01ffa3c4(M2C_FIELD(arg0, s32 *, 0x44));
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x20) & ~4;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    return temp_r0;
}
