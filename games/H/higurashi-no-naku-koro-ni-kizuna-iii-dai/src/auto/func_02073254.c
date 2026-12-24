/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02003374();                            /* extern */
M2C_UNK func_0200338c();           /* extern */
M2C_UNK func_020033f0();                            /* extern */
M2C_UNK func_020065c0();               /* extern */
M2C_UNK func_020bd614();                         /* extern */
s32 func_020bd634();                                /* extern */
extern s32 data_020eecb8;
extern M2C_UNK data_0210f2ac;
extern M2C_UNK func_0205e210;

void func_02073254(void) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;

    var_r4 = 0;
    var_r5 = 0x06600000;
    do {
        if (M2C_FIELD((data_020eecb8 + (var_r4 * 4)), s32 *, 0x48) != 0) {
            func_020065c0(M2C_FIELD((data_020eecb8 + (var_r4 * 4)), s32 *, 0x48), var_r5, func_020bd634());
            func_020bd614(M2C_FIELD((data_020eecb8 + (var_r4 * 4)), s32 *, 0x48));
            M2C_FIELD((data_020eecb8 + (var_r4 * 4)), s32 *, 0x48) = 0;
        }
        var_r4 += 1;
        var_r5 += 0xC00;
    } while (var_r4 < 6);
    var_r6   = 0;
    var_r5_2 = 0;
    do {
        if (M2C_FIELD((data_020eecb8 + (var_r6 * 4)), s32 *, 0x60) != 0) {
            func_02003374();
            func_0200338c(M2C_FIELD((data_020eecb8 + (var_r6 * 4)), s32 *, 0x60), var_r5_2, 0x200);
            func_020033f0();
            func_020bd614(M2C_FIELD((data_020eecb8 + (var_r6 * 4)), s32 *, 0x60));
            M2C_FIELD((data_020eecb8 + (var_r6 * 4)), s32 *, 0x60) = 0;
        }
        var_r6 += 1;
        var_r5_2 += 0x200;
    } while (var_r6 < 6);
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x18) = &func_0205e210;
}
