/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov057_022267c8();                      /* extern */
M2C_UNK func_ov057_022267e4();           /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_02229f4c;
extern M2C_UNK data_ov057_0222a5f0;
extern M2C_UNK data_ov057_0222a5f8;

void func_ov057_0222672c(void *arg0) {
    s32 sp4[3];
    s32 sp0[1];
    s32 var_r4;
    s32 var_r5;

    if ((func_020ada1c(&data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x12C8) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x12C8) = 1;
        var_r5                         = 0;
        do {
            func_ov057_022267e4(arg0 + 0x70, var_r5);
            func_ov057_022267c8();
            var_r5 += 1;
        } while (var_r5 < 4);
        var_r4 = 1;
        if (M2C_FIELD(arg0, s32 *, 0xE0C) != 0) {
            func_02002008(sp0, 3);
            func_020a3818(sp4, &data_ov057_02229f4c);
            if (func_020be358(&data_021ebfe9, sp4, sp0, 0) == 0) {
                var_r4 = 0;
            }
        }
        if (var_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a5f8));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a5f0));
    }
}
