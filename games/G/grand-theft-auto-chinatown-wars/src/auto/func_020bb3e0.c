/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020bb4d4();                       /* extern */
s32 func_020bb660();                  /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_ov000_022107e8();        /* extern */
extern M2C_UNK data_02161ec0;
extern M2C_UNK data_021620b0;
extern M2C_UNK data_021621f0;
extern M2C_UNK data_02162568;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221c3f8;

void func_020bb3e0(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    func_02016cf0(arg0, &data_02162568);
    if (func_020bb4d4(&data_ov000_0221c3f8) == 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_021620b0));
        func_020b61e8(&data_021ebfe2, 0x3C, sp1C);
        func_02002a58(sp1C);
        return;
    }
    var_r4 = 1;
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_02001970(sp10, 0xFFE38F86);
        func_02001970(sp14, 0x488F5C);
        func_02001970(sp18, 0);
        func_02001c34(sp30, sp10, sp14, sp18);
        func_02001ff8(sp24, sp30);
        if (func_020bb660(arg0, sp24) != 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_021621f0));
        func_020b61e8(&data_021ebfe2, 0xA, sp8);
        func_02002a58(sp8);
        return;
    }
    func_ov000_022107e8(&data_ov000_0221c3f8, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161ec0));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
