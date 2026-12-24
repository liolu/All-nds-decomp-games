/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();               /* extern */
s32 func_020acb10();                             /* extern */
M2C_UNK func_020acd88();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02158904;
extern M2C_UNK data_0215890c;
extern M2C_UNK data_021ebfe2;

void func_02016e24(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a719c(arg0 + 0x1C, 1);
        if (func_020acb10(arg0 + 0x1C) != 0) {
            func_020acd88(arg0 + 0x1C);
        }
        func_020ac720(arg0 + 0x1C, arg0 + 0x30, 0xD00000);
        func_020abf90(arg0 + 0x1C, 1);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02158904));
        func_02002008(sp10, 1);
        func_020a7674(arg0 + 0x1C, arg0 + 0x30, sp10, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_0215890c));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
