/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_ov099_02222890();                          /* extern */
M2C_UNK func_ov099_02225484(); /* extern */
M2C_UNK func_ov099_02225628();        /* extern */
s32 func_ov099_02225634();               /* extern */
s32 func_ov099_0222563c();                    /* extern */
M2C_UNK func_ov099_0222693c();              /* extern */
extern s32 data_ov099_02227d84;
extern M2C_UNK data_ov099_02227e18;
extern M2C_UNK data_ov099_02228068;

void func_ov099_0222686c(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    M2C_UNK *sp4;
    s32 *sp0;
    void *temp_r4;
    s32 var_r5;

    var_r5                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    if (func_ov099_0222563c(arg0 + 0x2C) > 0) {
        sp4     = &data_ov099_02227e18;
        temp_r4 = arg0 + 0x2C;
        sp0     = &data_ov099_02227d84;
        do {
            func_ov099_0222693c(func_ov099_02225634(temp_r4, var_r5), var_r5);
            func_020a3818(sp10, sp4);
            func_ov099_02225484(func_ov099_02225634(temp_r4, var_r5), sp10, *sp0, var_r5);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov099_02228068));
            func_ov099_02225628(func_ov099_02225634(temp_r4, var_r5), sp8);
            func_02002a58(sp8);
            var_r5 += 1;
            M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1DC) + 1);
            sp4                           = (M2C_UNK *) ((s8 *) sp4 + 0xC);
            sp0                           = (s32 *) ((s8 *) sp0 + 4);
        } while (var_r5 < func_ov099_0222563c(temp_r4));
    }
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x54C) = 0;
    M2C_FIELD(arg0, s32 *, 0x644) = 0;
    M2C_FIELD(arg0, s32 *, 0x648) = 0;
    M2C_FIELD(arg0, s32 *, 0x640) = (s32) (func_ov099_02222890() + 0xE10);
}
