/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov067_02222af0();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226ab8;
extern M2C_UNK data_ov067_02226ac0;
extern M2C_UNK data_ov067_02226ac8;

void func_ov067_022231bc(s32 arg0) {
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_020a6b2c(sp24, &data_021ec67c);
    func_02001970(sp20, 0x1000);
    if (func_020aa5f0(arg0 + 0x6BC, sp24, sp20) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp24);
    if (var_r5 != 0) {
        func_ov067_02222af0(sp18, arg0 + 0x6D4);
        temp_r5 = func_020a74d8(sp18);
        func_02016c68(sp18);
        if (temp_r5 != 0) {
            func_ov067_02222af0(sp10, arg0 + 0x6D4);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov067_02226ac8));
            func_020a75c0(sp10, sp8);
            func_02002a58(sp8);
            func_02016c68(sp10);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226ac0));
        func_020a7770(&data_021ec67c, arg0 + 0x6BC, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226ab8));
}
