/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov101_02226ff8();                      /* extern */
M2C_UNK func_ov101_02227198();         /* extern */
M2C_UNK func_ov101_0222728c();              /* extern */
s32 func_ov101_0222738c();                  /* extern */
M2C_UNK func_ov101_02228388();              /* extern */
M2C_UNK func_ov101_022283d4();              /* extern */
M2C_UNK func_ov101_022285bc();                   /* extern */
M2C_UNK func_ov101_022288f0();        /* extern */
s32 func_ov101_0222890c();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c068;

void func_ov101_022284f8(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;

    if (func_ov101_0222890c() != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        temp_r4 = func_020a74d8(sp10);
        func_02016c74(sp10);
        if (temp_r4 != 0) {
            func_020abcc4(sp8, &data_021ec67c);
            func_020b8618(sp8, 0);
            func_02016c74(sp8);
        }
        var_r5    = 0;
        temp_r4_2 = arg0 + 0x5C;
        do {
            func_ov101_02228388(func_ov101_0222738c(temp_r4_2, var_r5), 0);
            func_ov101_022283d4(func_ov101_0222738c(temp_r4_2, var_r5), 1);
            func_ov101_0222738c(temp_r4_2, var_r5);
            func_ov101_02226ff8();
            var_r5 += 1;
        } while (var_r5 < 2);
        func_ov101_02227198(arg0 + 0x490, 0, 0);
        func_ov101_0222728c(arg0 + 0x15E4, 0);
        func_ov101_022285bc(arg0 + 0x490);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c068));
        func_ov101_022288f0(arg0 + 0x308, sp0);
        func_02002a58(sp0);
    }
}
