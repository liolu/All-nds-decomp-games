#include "m2c.h"

M2C_UNK func_0204d37c();                      /* extern */
M2C_UNK func_0204d878();          /* extern */
M2C_UNK func_0204d8c0();          /* extern */
M2C_UNK func_02084140();     /* extern */
M2C_UNK func_02084974(void *, s32, s16, s32, s32); /* extern */
s32 func_02088348();               /* extern */
M2C_UNK func_020884ec();           /* extern */
M2C_UNK func_020d066c(); /* extern */
M2C_UNK func_020d0878();             /* extern */
s32 func_020d0b44();              /* extern */
extern M2C_UNK data_020f432c;
extern M2C_UNK data_020f4334;
extern M2C_UNK data_020f4348;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;

s32 func_0204dd90(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r8;
    void *temp_r6;

    if ((M2C_FIELD(arg0, s16 *, 0x162) == 1) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x448) != 0) {
            var_r8 = 0;
            do {
                func_02084974(&data_020fe9bc, 5, (var_r8 + 0x80), 1, 1);
                func_02084140(&data_020fe9bc, 5, (s16) (var_r8 + 0x80));
                var_r8 += 1;
            } while (var_r8 < 3);
            func_0204d37c(arg0);
            func_0204d878(&data_020ffcc0, 0);
            func_0204d8c0(&data_020ffcc0, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 2) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x44C) != 0) {
            func_0204d37c(arg0);
            func_0204d878(&data_020ffcc0, 0);
            func_0204d8c0(&data_020ffcc0, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 0xFF) && (arg1 == 0)) {
        return 0;
    }
    func_020d066c(sp4, &data_020f432c, arg2);
    temp_r5 = arg1 * 0x130;
    temp_r6 = arg0 + 0x1BC;
    temp_r4 = func_02088348(temp_r6 + temp_r5, sp4);
    func_020d066c(sp4, &data_020f4334, arg2);
    func_020884ec(temp_r6 + temp_r5, sp4);
    if ((temp_r4 != 0) && (func_020d0b44(arg2, &data_020f4348) == 0)) {
        func_020d0878(arg0 + 0x109A + (arg1 << 6), arg2);
    }
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
