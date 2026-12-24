/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
s32 func_02005630();                        /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a1a48();                                /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
M2C_UNK func_020a3bec();         /* extern */
M2C_UNK func_020a83c8();                   /* extern */
M2C_UNK func_020a83f8(); /* extern */
s32 func_020a8414();                       /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8424();                   /* extern */
s32 func_020a8474();                  /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();             /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov000_02218020;
extern M2C_UNK data_ov021_022320b0;
extern M2C_UNK data_ov021_022320b8;

void func_ov021_02221f38(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    func_020a841c(&data_021ec7a8);
    if ((func_020a8414(&data_021ec7a8) != 0) &&
        (temp_r4 = func_020a8414(&data_021ec7a8), (func_02005630(temp_r4, func_020a8474(&data_021ec7a8, 0x2FB)) != 0))) {
        func_020a8424(&data_021ec7a8);
        func_020a3bec(&data_ov000_02217fe0, 0, 0xF0);
    } else {
        var_r7 = 0;
        var_r4 = 0;
        var_r5 = 0;
        func_020a1988(0);
        if ((func_020a1a48() == 0) && (func_020a22fc(func_020a1988(0), 1, 0) == 0) &&
            (func_020a2334(func_020a1988(0), 1, 0) == 0)) {
            func_020a8414(&data_021ec7a8);
            var_r5 = 1;
        }
        if ((var_r5 != 0) && (func_020ada1c(&data_021ec67c) == 0)) {
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            func_020a83c8(&data_021ec7a8);
            var_r7 = 1;
        }
        if (var_r7 != 0) {
            M2C_FIELD(&data_ov000_02218020, s8 *, 4)    = 0;
            M2C_FIELD(&data_ov000_02217fe0, s8 *, 0x1C) = 1;
            func_020a83f8(&data_021ec7a8, 0x2FB, 0, 0x96, 1, 1, 0);
            func_020a3bec(&data_ov000_02217fe0, 0, 0xF0);
        }
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov021_022320b8));
    func_020aadbc(func_020aac74(0), 0x21, sp14);
    func_01ff80e0((*(s32 *) sp14), sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov021_022320b0));
    func_020b61e8(&data_021ebfe2, 0x78, spC);
    func_01ff80e0((*(s32 *) spC), spC);
}
