/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002fd8();                    /* extern */
s8 func_02003030();                     /* extern */
s32 func_0200c104();                             /* extern */
M2C_UNK func_02023f44();                      /* extern */
s32 func_0207e320();                                /* extern */
M2C_UNK func_020da59c();                    /* extern */
extern M2C_UNK data_022bfc08;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02084978(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r2;
    u16 temp_r1;
    u16 temp_r2;

    var_r0                       = 0;
    M2C_FIELD(arg0, u16 *, 0x34) = 0U;
    M2C_FIELD(arg0, u16 *, 0x38) = 0U;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0xE48;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x42)  = -1;
    M2C_FIELD(arg0, s8 *, 0x43)  = -1;
    temp_r2 =
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *, 0x34);
    if (((u32) temp_r2 >= 0x101U) && ((u32) temp_r2 < 0x10DU)) {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 1) {
        M2C_FIELD(arg0, s8 *, 0x42) = func_02003030(temp_r2 - 0x101, 3);
    }
    var_r2  = 0;
    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 0x88);
    if (((u32) temp_r1 >= 0x101U) && ((u32) temp_r1 < 0x10DU)) {
        var_r2 = 1;
    }
    if (var_r2 != 0) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    if (var_r0_3 == 1) {
        M2C_FIELD(arg0, s8 *, 0x43) = func_02003030(temp_r1 - 0x101, 3);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x42) == -1) && (M2C_FIELD(arg0, s8 *, 0x43) == -1)) {
        func_02023f44(arg0);
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_022bfc08;
    if (M2C_FIELD(arg0, s8 *, 0x42) == -1) {
        M2C_FIELD(arg0, u16 *, 0x34) = 0x724U;
        M2C_FIELD(arg0, u16 *, 0x38) = (u16) M2C_FIELD(arg0, u16 *, 0x34);
    }
    if (M2C_FIELD(arg0, s8 *, 0x43) == -1) {
        M2C_FIELD(arg0, s16 *, 0x3A) = 0x724;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0200c104(0xE48);
    if (M2C_FIELD(arg0, s8 *, 0x42) == func_0207e320()) {
        func_020da59c(
            func_02002fd8(M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4),
                                    u16 *, 0x34) -
                              0x101,
                          3),
            M2C_FIELD(arg0, s32 *, 0x2C));
    }
    if (M2C_FIELD(arg0, s8 *, 0x43) != func_0207e320()) {
        return;
    }
    func_020da59c(
        func_02002fd8(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 0x88) - 0x101, 3),
        M2C_FIELD(arg0, s32 *, 0x2C) + 0x724);
}
