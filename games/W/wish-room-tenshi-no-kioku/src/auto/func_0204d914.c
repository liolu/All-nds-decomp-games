#include "m2c.h"

M2C_UNK func_0204cf1c();                      /* extern */
M2C_UNK func_0204d418();          /* extern */
M2C_UNK func_0204d460();          /* extern */
M2C_UNK func_02083870();     /* extern */
M2C_UNK func_020840a4(void *, s32, s16, s32, s32); /* extern */
s32 func_02087a78();               /* extern */
M2C_UNK func_02087c1c();           /* extern */
M2C_UNK func_020d0504(); /* extern */
M2C_UNK func_020d0710();             /* extern */
s32 func_020d09dc();              /* extern */
extern M2C_UNK data_020f3b80;
extern M2C_UNK data_020f3b88;
extern M2C_UNK data_020f3b9c;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;

s32 func_0204d914(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r8;
    void *temp_r6;

    if ((M2C_FIELD(arg0, s16 *, 0x162) == 1) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x448) != 0) {
            var_r8 = 0;
            do {
                func_020840a4(&data_020fea78, 5, (var_r8 + 0x80), 1, 1);
                func_02083870(&data_020fea78, 5, (s16) (var_r8 + 0x80));
                var_r8 += 1;
            } while (var_r8 < 3);
            func_0204cf1c(arg0);
            func_0204d418(&data_020ffd7c, 0);
            func_0204d460(&data_020ffd7c, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 2) && (arg1 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x44C) != 0) {
            func_0204cf1c(arg0);
            func_0204d418(&data_020ffd7c, 0);
            func_0204d460(&data_020ffd7c, 0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x162) == 0xFF) && (arg1 == 0)) {
        return 0;
    }
    func_020d0504(sp4, &data_020f3b80, arg2);
    temp_r5 = arg1 * 0x130;
    temp_r6 = arg0 + 0x1BC;
    temp_r4 = func_02087a78(temp_r6 + temp_r5, sp4);
    func_020d0504(sp4, &data_020f3b88, arg2);
    func_02087c1c(temp_r6 + temp_r5, sp4);
    if ((temp_r4 != 0) && (func_020d09dc(arg2, &data_020f3b9c) == 0)) {
        func_020d0710(arg0 + 0x109A + (arg1 << 6), arg2);
    }
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
