/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
M2C_UNK func_020a2d18();                   /* extern */
s32 func_020a4714();                       /* extern */
s32 func_020a471c();                       /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a83f8(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020acda0();             /* extern */
M2C_UNK func_020b9a88();                            /* extern */
M2C_UNK func_020b9c84();                    /* extern */
M2C_UNK func_020b9d30();                         /* extern */
extern M2C_UNK data_02161f68;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217d94;

void func_020b9b8c(s32 arg0) {
    s32 var_r7;
    s32 sp14[2];
    s32 spC[2];
    s32 var_r4;
    s32 var_r6;

    func_020b9a88();
    var_r7 = 0;
    var_r6 = 0;
    if ((func_020a6f30(arg0 + 0x34) != 0) && (func_020a2334(func_020a1988(0), 1, 0) == 0) &&
        (func_020a22fc(func_020a1988(0), 1, 0) == 0)) {
        var_r4 = 0;
        func_020abcc4(sp14, &data_021ec67c);
        var_r7 = 1;
        if ((func_020a74d8(sp14) == 0) && (func_020acda0(&data_021ec67c, 8, 1) == 0)) {
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            var_r6 = 1;
        }
    }
    if (var_r7 != 0) {
        func_02016c74(sp14);
    }
    if (var_r6 != 0) {
        func_020b9c84(arg0, 1);
        if ((func_020a471c(&data_ov000_02217d94) != 0) && (func_020a4714(&data_ov000_02217d94) != 0)) {
            func_020a2d18(&data_ov000_02217d94);
        }
        func_020a83f8(&data_021ec7a8, 0x135, 0, 0xD2, 0, 0, 0);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_02161f68));
        func_020aadbc(func_020aac74(0), 0x21, spC);
        func_02002a58(spC);
        func_020b9d30(arg0);
        return;
    }
    func_020b9c84(arg0, 0);
}
