/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov092_0222460c();             /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov092_02226278;

void func_ov092_022245d0(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov092_0222460c(&data_ov000_02217e78);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226278));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
