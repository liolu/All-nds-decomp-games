/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026034();                            /* extern */
M2C_UNK func_020261ac();            /* extern */
M2C_UNK func_02026288();                   /* extern */
M2C_UNK func_02026edc(); /* extern */
s32 func_020274a8();                        /* extern */
s32 func_02027658();                             /* extern */
M2C_UNK func_020281ec();                         /* extern */
s32 func_0202b664();                                /* extern */
M2C_UNK func_0202c3f8();           /* extern */
M2C_UNK func_0202c4d4();               /* extern */
extern M2C_UNK data_020fedb0;
extern M2C_UNK data_020fee50;
extern M2C_UNK data_020feef0;
extern M2C_UNK data_020ff2b0;
extern M2C_UNK data_020ff31c;
extern M2C_UNK data_020ff320;
extern M2C_UNK data_020ff324;
extern M2C_UNK data_020ff344;

void func_0202b6fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r8;

    var_r8                                  = 0;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5D4) = arg1;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5D8) = arg2;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5DC) = arg3;
    M2C_FIELD(&data_020fedb0, s32 *, 0x2BC) = 0;
    M2C_FIELD(&data_020fedb0, s32 *, 0x39C) = 0;
    M2C_FIELD(&data_020fedb0, s32 *, 0x47C) = 0;
    M2C_FIELD(&data_020fedb0, s32 *, 0x55C) = 0;
    func_02026034();
    func_02026288(&data_020ff31c);
    func_02026288(&data_020ff320);
    func_02026288(&data_020ff344);
    do {
        func_02026288((M2C_UNK *) ((s8 *) &data_020ff324 + (var_r8 * 4)));
        var_r8 += 1;
    } while (var_r8 < 8);
    M2C_FIELD(&data_020fedb0, s32 *, 0x59C) = arg0;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5C8) = 0;
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5D4) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x5C8) = func_0202b664();
    }
    M2C_FIELD(&data_020fedb0, s32 *, 0x5CC) = 0;
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5D8) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x5CC) = func_0202b664();
    }
    M2C_FIELD(&data_020fedb0, s32 *, 0x5D0) = 0;
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5DC) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x5D0) = func_0202b664();
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5C8) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x1E0) =
            func_020274a8(M2C_FIELD(&data_020fedb0, s32 *, 0x5C8), M2C_FIELD(&data_020fedb0, s32 *, 0x5D4));
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5CC) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x1E4) =
            func_020274a8(M2C_FIELD(&data_020fedb0, s32 *, 0x5CC), M2C_FIELD(&data_020fedb0, s32 *, 0x5D8));
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5D0) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x1E8) =
            func_020274a8(M2C_FIELD(&data_020fedb0, s32 *, 0x5D0), M2C_FIELD(&data_020fedb0, s32 *, 0x5DC));
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5D4) != 0) {
        func_02026edc(&data_020fedb0, arg4, M2C_FIELD(&data_020fedb0, s32 *, 0x1E0), 0);
        func_020281ec(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
        func_020261ac(1, 3);
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5D8) != 0) {
        func_02026edc(&data_020fee50, arg4, M2C_FIELD(&data_020fedb0, s32 *, 0x1E4), 0);
        func_020281ec(M2C_FIELD(&data_020fedb0, s32 *, 0x1E4));
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5DC) != 0) {
        func_02026edc(&data_020feef0, arg4, M2C_FIELD(&data_020fedb0, s32 *, 0x1E8), 0);
        func_020281ec(M2C_FIELD(&data_020fedb0, s32 *, 0x1E8));
    }
    func_0202c3f8(0, 0x1A400, arg4);
    func_0202c4d4(0, 0, 0);
    M2C_FIELD(&data_020ff2b0, s16 *, 0x98) = 0;
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5D4) != 0) {
        temp_r0                                 = func_02027658(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
        M2C_FIELD(&data_020fedb0, s32 *, 0x5A4) = temp_r0;
        M2C_FIELD(&data_020fedb0, s32 *, 0x5A8) = temp_r0;
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5D8) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x5AC) = func_02027658(M2C_FIELD(&data_020fedb0, s32 *, 0x1E4));
    }
    if (M2C_FIELD(&data_020fedb0, s32 *, 0x5DC) != 0) {
        M2C_FIELD(&data_020fedb0, s32 *, 0x5B0) = func_02027658(M2C_FIELD(&data_020fedb0, s32 *, 0x1E8));
    }
    M2C_FIELD(&data_020fedb0, s8 *, 0x5B4)  = 1;
    M2C_FIELD(&data_020fedb0, s8 *, 0x5B5)  = 1;
    M2C_FIELD(&data_020fedb0, s8 *, 0x5B6)  = 1;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5B8) = -1;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5BC) = -1;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5C0) = 0;
    M2C_FIELD(&data_020fedb0, s8 *, 0x5E0)  = 0x7F;
    M2C_FIELD(&data_020fedb0, s8 *, 0x5E1)  = 0x7F;
    M2C_FIELD(&data_020fedb0, s8 *, 0x5E2)  = 0x7F;
}
