#include "m2c.h"

M2C_UNK func_0204ca80();                      /* extern */
M2C_UNK func_0204cf7c();          /* extern */
M2C_UNK func_0204cfc4();          /* extern */
M2C_UNK func_02083420();     /* extern */
M2C_UNK func_02083c54(void *, s32, s16, s32, s32); /* extern */
s32 func_02087628();               /* extern */
M2C_UNK func_020877cc();           /* extern */
M2C_UNK func_020d0218(); /* extern */
M2C_UNK func_020d0424();             /* extern */
s32 func_020d06f0();              /* extern */
extern M2C_UNK data_020f3e68;
extern M2C_UNK data_020f3e70;
extern M2C_UNK data_020f3e84;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_020ff87c;

s32 func_0204d494(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r8;
    void *temp_r6;

    if ((M2C_FIELD(arg0, s16 *, 0x162) == 1) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x448) != 0) {
            var_r8 = 0;
            do {
                func_02083c54(&data_020fe578, 5, (var_r8 + 0x80), 1, 1);
                func_02083420(&data_020fe578, 5, (s16) (var_r8 + 0x80));
                var_r8 += 1;
            } while (var_r8 < 3);
            func_0204ca80(arg0);
            func_0204cf7c(&data_020ff87c, 0);
            func_0204cfc4(&data_020ff87c, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 2) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x44C) != 0) {
            func_0204ca80(arg0);
            func_0204cf7c(&data_020ff87c, 0);
            func_0204cfc4(&data_020ff87c, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 0xFF) && (arg1 == 0)) {
        return 0;
    }
    func_020d0218(sp4, &data_020f3e68, arg2);
    temp_r5 = arg1 * 0x130;
    temp_r6 = arg0 + 0x1BC;
    temp_r4 = func_02087628(temp_r6 + temp_r5, sp4);
    func_020d0218(sp4, &data_020f3e70, arg2);
    func_020877cc(temp_r6 + temp_r5, sp4);
    if ((temp_r4 != 0) && (func_020d06f0(arg2, &data_020f3e84) == 0)) {
        func_020d0424(arg0 + 0x109A + (arg1 << 6), arg2);
    }
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
