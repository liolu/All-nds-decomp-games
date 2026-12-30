#include "m2c.h"

M2C_UNK func_0204d6e8();                      /* extern */
M2C_UNK func_0204dbe4();          /* extern */
M2C_UNK func_0204dc2c();          /* extern */
M2C_UNK func_02084c34();     /* extern */
M2C_UNK func_02085468(void *, s32, s16, s32, s32); /* extern */
s32 func_02088e3c();               /* extern */
M2C_UNK func_02088fe0();           /* extern */
M2C_UNK func_020d23c0(); /* extern */
M2C_UNK func_020d25cc();             /* extern */
s32 func_020d2898();              /* extern */
extern M2C_UNK data_020f658c;
extern M2C_UNK data_020f6594;
extern M2C_UNK data_020f65a8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102d5c;

s32 func_0204e0fc(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r8;
    void *temp_r6;

    if ((M2C_FIELD(arg0, s16 *, 0x162) == 1) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x448) != 0) {
            var_r8 = 0;
            do {
                func_02085468(&data_02101a58, 5, (var_r8 + 0x80), 1, 1);
                func_02084c34(&data_02101a58, 5, (s16) (var_r8 + 0x80));
                var_r8 += 1;
            } while (var_r8 < 3);
            func_0204d6e8(arg0);
            func_0204dbe4(&data_02102d5c, 0);
            func_0204dc2c(&data_02102d5c, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 2) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x44C) != 0) {
            func_0204d6e8(arg0);
            func_0204dbe4(&data_02102d5c, 0);
            func_0204dc2c(&data_02102d5c, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 0xFF) && (arg1 == 0)) {
        return 0;
    }
    func_020d23c0(sp4, &data_020f658c, arg2);
    temp_r5 = arg1 * 0x130;
    temp_r6 = arg0 + 0x1BC;
    temp_r4 = func_02088e3c(temp_r6 + temp_r5, sp4);
    func_020d23c0(sp4, &data_020f6594, arg2);
    func_02088fe0(temp_r6 + temp_r5, sp4);
    if ((temp_r4 != 0) && (func_020d2898(arg2, &data_020f65a8) == 0)) {
        func_020d25cc(arg0 + 0x109A + (arg1 << 6), arg2);
    }
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
