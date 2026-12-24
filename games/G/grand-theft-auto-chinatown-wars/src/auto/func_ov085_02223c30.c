/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov085_022239b8();        /* extern */
s32 func_ov085_022239c4();               /* extern */
M2C_UNK func_ov085_02223cdc(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_022294bc;
extern M2C_UNK data_ov085_02229ba0;
extern M2C_UNK data_ov085_02229c20;

void func_ov085_02223c30(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020b7848(sp18, arg0 + 0x2A0);
        func_ov085_02223cdc(func_ov085_022239c4(arg0 + 0x154, var_r4), var_r4, 3, sp18, 1);
        func_02016c74(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229ba0));
        func_ov085_022239b8(func_ov085_022239c4(arg0 + 0x154, var_r4), sp10);
        func_02002a58(sp10);
        var_r4 += 1;
    } while (var_r4 < 4);
    M2C_FIELD(arg0, s32 *, 0x294) = 4;
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov085_02229c20));
    func_020a3818(sp20, &data_ov085_022294bc);
    func_02001970(spC, 0x2A800);
    func_020a7674(&data_021ec67c, sp20, spC, sp4);
    func_02002a58(sp4);
}
