#include "m2c.h"

s32 func_02009574();              /* extern */
M2C_UNK func_02041c64();                            /* extern */
M2C_UNK func_02041d00();                      /* extern */
M2C_UNK func_0205d5b0();                   /* extern */
M2C_UNK func_02081ce4(); /* extern */
M2C_UNK func_02081df0(); /* extern */
M2C_UNK func_02097504();              /* extern */
s32 func_02097514();                       /* extern */
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_0210031c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0210bc88;

void func_0204074c(void *arg0) {
    s32 temp_r0;
    s32 var_r6;

    M2C_FIELD(arg0, s16 *, 0x14) = 2;
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == 0x10) && (M2C_FIELD(arg0, u8 *, 0x96) != 0)) {
        func_02041c64(arg0);
        func_02041d00(arg0);
    }
    if (func_02009574(&data_020fdd40, 4) != 0) {
        func_02081ce4(&data_0210bc88, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_02009574(&data_020fdd40, 5) != 0) {
        func_02081ce4(&data_0210bc88, 0x41800000, 0xA, 0, 1);
        func_0205d5b0(&data_0210031c);
        return;
    }
    if (func_02009574(&data_020fdd40, 6) != 0) {
        func_02081df0(&data_0210bc88, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_02009574(&data_020fdd40, 7) != 0) {
        func_02081df0(&data_0210bc88, 0x41800000, 0xA, 0, 1);
        return;
    }
    if (func_02009574(&data_020fdd40, 8) != 0) {
        func_02081ce4(&data_0210bc88, 0, 0xA, 0, 1);
        func_02081df0(&data_0210bc88, 0, 0xA, 0, 1);
        return;
    }
    if (func_02009574(&data_020fdd40, 9) != 0) {
        temp_r0 = func_02097514(&data_02104738);
        var_r6  = 0;
        if (temp_r0 <= 0) {
            return;
        }
        do {
            func_02097504(&data_02104738, var_r6);
            var_r6 += 1;
        } while (var_r6 < temp_r0);
    }
}
