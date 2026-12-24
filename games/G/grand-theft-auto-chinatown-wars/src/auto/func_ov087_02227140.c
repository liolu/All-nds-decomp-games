/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov087_02224a58(); /* extern */
s32 func_ov087_02226a08();                       /* extern */
s32 func_ov087_02226c40();                  /* extern */
M2C_UNK func_ov087_02226ce8();         /* extern */
M2C_UNK func_ov087_02226f28();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bcf0;

void func_ov087_02227140(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    sp0    = arg0;
    var_r5 = 0;
    if (func_ov087_02226a08(arg0 + 0x1C) > 0) {
        temp_r4 = sp0 + 0x1C;
        do {
            func_02001ff8(sp8, func_ov087_02226c40(temp_r4, var_r5) + 8);
            temp_r6 = func_ov087_02226c40(temp_r4, var_r5);
            func_020a6cf8(sp14, &data_021ec67c);
            func_ov087_02224a58(sp4, sp14, sp8);
            func_02001960(temp_r6 + 0x24, sp4);
            var_r5 += 1;
        } while (var_r5 < func_ov087_02226a08(temp_r4));
    }
    func_ov087_02226ce8(sp0, 0, func_ov087_02226a08(sp0 + 0x1C) - 1);
    func_ov087_02226f28(sp0);
    func_020af480(sp0, *(PAIR8 *) (&data_ov087_0222bcf0));
}
