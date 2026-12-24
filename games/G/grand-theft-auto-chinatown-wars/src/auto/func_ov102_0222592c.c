/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov102_022232dc();        /* extern */
s32 func_ov102_022253c4();                  /* extern */
s32 func_ov102_02225924();                  /* extern */
M2C_UNK func_ov102_022259c8(); /* extern */
extern M2C_UNK data_ov102_02228160;

void func_ov102_0222592c(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    s32 temp_r4;
    s32 var_r5;

    sp8     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov102_022232dc(sp24, func_ov102_02225924(temp_r4, 3));
        func_ov102_022232dc(sp1C, func_ov102_02225924(temp_r4, 4));
        func_ov102_022232dc(sp14, func_ov102_02225924(temp_r4, 5));
        func_ov102_022232dc(spC, func_ov102_02225924(temp_r4, 6));
        func_ov102_022259c8(func_ov102_022253c4(sp8 + 0x400, var_r5), var_r5, sp24, sp1C, sp14, spC);
        func_020b01b8(spC);
        func_020b01b8(sp14);
        func_020b01b8(sp1C);
        func_020b01b8(sp24);
        var_r5 += 1;
    } while (var_r5 < 4);
    func_020af480(sp8, *(PAIR8 *) (&data_ov102_02228160));
}
