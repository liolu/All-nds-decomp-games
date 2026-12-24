/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_ov059_022248d8();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov059_022299d8;

void func_ov059_02224620(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020b7848(sp8, arg0 + 0x2E8);
    temp_r5 = func_ov059_022248d8(arg0, sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020b884c(arg0 + 0x2E8, 2, 0xC);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_022299d8));
    func_020b61e8(&data_021ebfe2, 0xC, sp0);
    func_02002a58(sp0);
}
