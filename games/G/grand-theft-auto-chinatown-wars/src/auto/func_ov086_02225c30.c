/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abf54();              /* extern */
M2C_UNK func_020af480();          /* extern */
u8 *func_ov086_02225854();                  /* extern */
s32 func_ov086_02225908();                       /* extern */
M2C_UNK func_ov086_02225914();        /* extern */
M2C_UNK func_ov086_02225d20(); /* extern */
extern M2C_UNK data_ov086_0222a3a8;
extern M2C_UNK data_ov086_0222a3b8;

void func_ov086_02225c30(s32 arg0) {
    s32 sp24[4];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02225914(&sp24[2], arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(&sp24[2]) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(&sp24[2]);
    }
    if (var_r4 != 0) {
        func_ov086_02225914(sp24, arg0 + 0x1C);
        func_020abcc4(sp1C, sp24);
        if (func_020a2b10(sp1C) == 0) {
            var_r4_2 = 1;
        } else {
            var_r4_2 = 0;
        }
        func_02016c74(sp1C);
        func_02016c68(sp24);
        if (var_r4_2 != 0) {
            func_ov086_02225914(sp14, arg0 + 0x1C);
            func_020abf54(sp14, 0x32);
            func_02016c68(sp14);
            func_ov086_02225914(spC, arg0 + 0x1C);
            func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov086_0222a3b8));
            temp_r4 = func_ov086_02225854(arg0 + 0x108, 0);
            func_ov086_02225d20(arg0 + 0x11C, *temp_r4, *func_ov086_02225854(arg0 + 0x108, 1), spC, sp4);
            func_02002a58(sp4);
            func_02016c68(spC);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov086_0222a3a8));
    }
}
