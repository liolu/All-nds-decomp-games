/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov100_02228fb0;

void func_ov100_022241c4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a6f30(arg0 + 0x54) != 0) && (func_020a74d8(arg0 + 0x5C) != 0) &&
        (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_020a75ac(arg0 + 0x54, 2);
        func_020b400c(sp8, arg0 + 0x5C);
        func_020aca90(arg0 + 0x54, sp8, 0x100000);
        func_020a2660(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228fb0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
