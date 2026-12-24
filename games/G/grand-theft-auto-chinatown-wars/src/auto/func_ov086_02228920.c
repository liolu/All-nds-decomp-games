/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7edc(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov086_02226918();                  /* extern */
u8 *func_ov086_02228058();                  /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov086_02229ab8;
extern M2C_UNK data_ov086_02229df8;

void func_ov086_02228920(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    M2C_UNK *var_r6;
    s32 var_r4;

    var_r6 = &data_ov086_02229ab8;
    var_r4 = 0;
    do {
        if (*func_ov086_02228058(arg0 + 0x44C, var_r4) == 1) {
            func_020a3818(sp24, var_r6);
            func_020a7edc(sp18, &data_021ec7a8, sp24, 1, 1);
            func_020aa8d0(func_ov086_02226918(arg0 + 0x418, var_r4), sp18);
            func_020aa800(sp18);
            func_020aa758(spC, func_ov086_02226918(arg0 + 0x418, var_r4));
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, spC, 7, 1, sp8, 0);
            func_020aa800(spC);
        }
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
    } while (var_r4 < 3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov086_02229df8));
}
