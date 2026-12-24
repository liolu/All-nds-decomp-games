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
M2C_UNK func_020a7da8();                         /* extern */
s32 func_020a7df8();                             /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020adae0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020afa3c();                    /* extern */
M2C_UNK func_020afc48();                    /* extern */
s32 func_020b0384();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7bc4();              /* extern */
s32 func_020b7bf4();                       /* extern */
M2C_UNK func_020b884c();         /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020c13d4();              /* extern */
extern M2C_UNK data_02162290;
extern M2C_UNK data_02162298;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b0ffc(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;
    s32 var_r6;

    func_020af454();
    func_020afa3c(arg0, 1);
    func_020adae0(&data_021ec67c, 1);
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 1);
    }
    func_020abcc4(sp30, &data_021ec67c);
    func_020b7bc4(sp30, 1);
    func_02016c74(sp30);
    if (func_020a7df8(arg0 + 0x48) != 0) {
        func_020afc48(arg0, 1);
        func_020a7da8(arg0 + 0x48);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_02162298));
        func_020b61e8(&data_021ebfe2, 5, sp28);
        func_02002a58(sp28);
        return;
    }
    func_020abcc4(sp20, &data_021ec67c);
    temp_r4 = func_020a74d8(sp20);
    func_02016c74(sp20);
    if (temp_r4 != 0) {
        var_r6 = 0x23;
        if (func_020b0384(arg0) != 0) {
            func_020abcc4(sp18, &data_021ec67c);
            if (func_020b7bf4(sp18) == 1) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            func_02016c74(sp18);
            if (var_r4 != 0) {
                var_r6 = 0x5A;
            }
            func_020abcc4(sp10, &data_021ec67c);
            func_020b884c(sp10, 8, var_r6);
            func_02016c74(sp10);
        } else {
            func_020abcc4(sp8, &data_021ec67c);
            func_020b884c(sp8, 7, 0x23);
            func_02016c74(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162290));
        func_020b61e8(&data_021ebfe2, var_r6, sp0);
        func_02002a58(sp0);
    }
}
