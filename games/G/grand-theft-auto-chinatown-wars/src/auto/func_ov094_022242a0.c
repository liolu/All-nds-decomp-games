/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020c0258();        /* extern */
M2C_UNK func_ov094_02223944();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02226300;

void func_ov094_022242a0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020b7848(sp8, arg0 + 0x34);
        func_020c0258(&data_021ebfe9, sp8);
        func_02016c74(sp8);
        if (func_020a74f0(arg0 + 0x34) != 0) {
            func_020ade9c(&data_021ec67c, 1);
            func_020ada7c(&data_021ec67c, 0, 1);
            func_020adaa8(&data_021ec67c, 1, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226300));
            func_020a2eb0(sp0, 0xF, 1);
            func_02002a58(sp0);
            return;
        }
        func_ov094_02223944(arg0);
        return;
    }
    func_ov094_02223944(arg0);
}
