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
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7828(); /* extern */
M2C_UNK func_020a7d60();           /* extern */
M2C_UNK func_020a7d78();           /* extern */
M2C_UNK func_020a7da8();                      /* extern */
s32 func_020a7df8();                          /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020adae0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af83c();                      /* extern */
M2C_UNK func_020afa3c();                 /* extern */
M2C_UNK func_020afc48();                 /* extern */
M2C_UNK func_020b112c();                      /* extern */
s32 func_020b11f8();                     /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7bc4();              /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020c13d4();              /* extern */
extern M2C_UNK data_021622a0;
extern M2C_UNK data_021622a8;
extern M2C_UNK data_021622b0;
extern M2C_UNK data_021622b8;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b0e50(void *arg0) {
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_020af454();
    if (func_020b11f8(arg0, M2C_FIELD(arg0, s32 *, 0x4C)) != 0) {
        func_01fff558(sp54, arg0, *(PAIR8 *) (&data_021622b8));
        func_020b61e8(&data_021ebfe2, 0xA, sp54);
        func_02002a58(sp54);
        return;
    }
    func_020afa3c(arg0, 1);
    func_020adae0(&data_021ec67c, 1);
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 1);
    }
    func_020abcc4(sp4C, &data_021ec67c);
    func_020b7bc4(sp4C, 1);
    func_02016c74(sp4C);
    if (func_020a7df8(arg0 + 0x48) != 0) {
        func_020afc48(arg0, 1);
        func_020a7da8(arg0 + 0x48);
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_021622b0));
        func_020b61e8(&data_021ebfe2, 5, sp44);
        func_02002a58(sp44);
        return;
    }
    func_020a7d78(sp3C, arg0 + 0x48);
    func_020a6b2c(sp34, &data_021ec67c);
    func_02001970(sp30, 0x1000);
    temp_r5 = func_020aa5f0(sp3C, sp34, sp30);
    func_020a6bcc(sp34);
    func_020a17c8(sp3C);
    if (temp_r5 != 0) {
        func_020b112c(arg0);
    } else {
        func_020a7d78(sp28, arg0 + 0x48);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_021622a8));
        func_020a7770(&data_021ec67c, sp28, sp20);
        func_02002a58(sp20);
        func_020a17c8(sp28);
    }
    func_020a7d60(sp18, arg0 + 0x48);
    func_020a6b2c(sp10, &data_021ec67c);
    func_02001970(sp30, 0x1000);
    if (func_020aa5f0(sp18, sp10, sp30) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp10);
    func_020a17c8(sp18);
    if (var_r5 != 0) {
        func_020af83c(arg0);
        return;
    }
    func_020a7d60(sp8, arg0 + 0x48);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_021622a0));
    func_020a7828(&data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
    func_020a17c8(sp8);
}
