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
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bb604();                         /* extern */
s32 func_020bb718();                  /* extern */
s32 func_020bfc3c();                       /* extern */
extern M2C_UNK data_02162428;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;

void func_020bb570(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    func_02001970(sp10, 0xFFE38F86);
    func_02001970(spC, 0x488F5C);
    func_02001970(sp8, 0);
    func_02001c34(sp14, sp10, spC, sp8);
    func_02001ff8(sp20, sp14);
    if ((func_020bb718(arg0, sp20) != 0) && (func_020bfc3c(&data_021ebfe9) == 0)) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        func_020bb604(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162428));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
