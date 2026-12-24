/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_ov011_02222e74();                          /* extern */
s32 func_ov011_02223200();                          /* extern */
s32 func_ov011_02223500();               /* extern */
s32 func_ov011_02223508();                    /* extern */
s32 func_ov011_02223550();               /* extern */
M2C_UNK func_ov011_02223d80();     /* extern */
M2C_UNK func_ov011_022240b0(); /* extern */
M2C_UNK func_ov011_022251d8();        /* extern */
s32 func_ov011_022251e4();                    /* extern */
extern M2C_UNK data_ov011_02226dd0;
extern M2C_UNK data_ov011_02226dd8;
extern M2C_UNK data_ov011_02226de0;
extern M2C_UNK data_ov011_02226f48;

void func_ov011_022250d8(void *arg0) {
    M2C_UNK sp0;
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r0 > 0) {
        var_r4 = 0;
        if (temp_r0 > 0) {
            do {
                func_ov011_02223550(arg0 + 0x75C, var_r4);
                if (func_ov011_02222e74() != 0) {
                    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov011_02226f48));
                    func_ov011_022251d8(func_ov011_02223550(arg0 + 0x75C, var_r4), sp1C);
                    func_02002a58(sp1C);
                }
                var_r4 += 1;
            } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x50));
        }
    }
    var_r4_2 = 0;
    if (func_ov011_02223508(arg0 + 0x2C) > 0) {
        sp0     = arg0;
        temp_r7 = arg0 + 0x5C;
        sp0     = arg0 + 0x2C;
        do {
            func_ov011_02223500(temp_r7, var_r4_2);
            if (func_ov011_02223200() != 0) {
                func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov011_02226de0));
                func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov011_02226dd8));
                func_ov011_022240b0(func_ov011_02223500(temp_r7, var_r4_2), sp14, spC);
                func_02002a58(spC);
                func_02002a58(sp14);
            }
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov011_02223508(sp0));
    }
    if (func_ov011_022251e4(arg0 + 0x988) != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov011_02226dd0));
        func_ov011_02223d80(arg0 + 0x988, sp4);
        func_02002a58(sp4);
    }
}
