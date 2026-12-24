/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_ov098_02226ed8();               /* extern */
M2C_UNK func_ov098_022287ec();   /* extern */
M2C_UNK func_ov098_0222881c();        /* extern */
M2C_UNK func_ov098_02228828();        /* extern */
extern s32 data_ov098_0222d80c;
extern M2C_UNK data_ov098_0222dd88;
extern M2C_UNK data_ov098_0222e628;
extern M2C_UNK data_ov098_0222e630;

void func_ov098_02228750(void *arg0) {
    M2C_UNK sp0;
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    M2C_UNK *sp4;
    s32 *var_r7;
    void *temp_r4;
    s32 var_r5;

    sp0     = arg0;
    var_r7  = &data_ov098_0222d80c;
    var_r5  = 0;
    sp4     = &data_ov098_0222dd88;
    temp_r4 = sp0 + 0x1C;
    do {
        func_020a3818(sp18, sp4);
        func_ov098_022287ec(func_ov098_02226ed8(temp_r4, var_r5), sp18, *var_r7);
        func_01fff558(sp10, sp0, *(PAIR8 *) (&data_ov098_0222e630));
        func_ov098_0222881c(func_ov098_02226ed8(temp_r4, var_r5), sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, sp0, *(PAIR8 *) (&data_ov098_0222e628));
        func_ov098_02228828(func_ov098_02226ed8(temp_r4, var_r5), sp8);
        func_02002a58(sp8);
        var_r5 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp4    = (M2C_UNK *) ((s8 *) sp4 + 0xC);
    } while (var_r5 < 0xF);
    M2C_FIELD(sp0, s8 *, 0x490) = 1;
    M2C_FIELD(sp0, s8 *, 0x491) = 0;
}
