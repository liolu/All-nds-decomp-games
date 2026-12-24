/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_ov011_02223138();        /* extern */
s32 func_ov011_0222323c();                       /* extern */
extern M2C_UNK data_ov011_02227098;

void func_ov011_0222527c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_ov011_0222323c(arg0 + 0x1C) != 0) {
        func_ov011_02223138(sp10, arg0 + 0x1C);
        var_r4 = 1;
        if (func_020a6f30(sp10) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c68(sp10);
    }
    if (var_r5 != 0) {
        func_ov011_02223138(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov011_02227098));
        func_020a75c0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
