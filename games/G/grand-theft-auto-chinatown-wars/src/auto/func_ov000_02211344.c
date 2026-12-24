/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6248();                          /* extern */
s32 func_020a67ec();                  /* extern */
s32 func_020b3980();                  /* extern */
M2C_UNK func_020bfbb0();   /* extern */
s32 func_020c1094();                       /* extern */
s32 func_020c12ec();                       /* extern */
s32 func_ov000_0220a654();                 /* extern */
s32 func_ov000_02211424();                    /* extern */
s32 func_ov000_02211448();                    /* extern */
M2C_UNK func_ov000_0221144c();                /* extern */
s32 func_ov000_02211570();                    /* extern */
M2C_UNK func_ov000_02211574();           /* extern */
M2C_UNK func_ov000_022115a8();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_0221c3f8;

void func_ov000_02211344(void *arg0, s32 arg1) {
    s32 sp0[15];
    s32 var_r4;
    void *var_r5;

    if (func_020c12ec(&data_021ebfe9) == 0) {
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x754) > 0) {
            var_r5 = arg0 + 0x1C;
            do {
                if (func_ov000_02211424(var_r5) == 0) {
                    if (func_ov000_02211448(var_r5) != 0) {
                        if (arg1 == func_ov000_02211448(var_r5)) {
                            func_ov000_0221144c(var_r5);
                        }
                    } else if (func_ov000_02211570(var_r5) != 0) {
                        func_020bfbb0(sp0, &data_ov000_0221c3f8,
                                      func_020a67ec(&data_ov000_0221c3f8, func_ov000_02211570(var_r5)));
                        if ((func_ov000_0220a654(sp0) == 0) &&
                            (((func_ov000_02211570(var_r5) == 0x381) && (func_020b3980(&data_021ebff0, 2) != 0)) ||
                             (func_ov000_02211570(var_r5) != 0x381))) {
                            if (func_020c1094(&data_021ebfe9) == 0) {
                                func_ov000_02211574(arg0, func_020a6248(var_r5));
                            } else {
                                func_ov000_022115a8(var_r5);
                            }
                            func_ov000_0221144c(var_r5);
                        }
                    }
                }
                var_r4 += 1;
                var_r5 += 0x18;
            } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x754));
        }
    }
}
