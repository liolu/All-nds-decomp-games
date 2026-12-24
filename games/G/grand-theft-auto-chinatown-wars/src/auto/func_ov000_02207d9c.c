/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a75d0();              /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02215f9c;
extern M2C_UNK data_ov000_022164b4;
extern M2C_UNK data_ov000_022164bc;
extern M2C_UNK data_ov000_02216a84;

void func_ov000_02207d9c(s32 arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov000_02216a84));
    func_02002008(sp20, 0x41);
    func_020a6cf8(sp24, arg0 + 0x44);
    func_020a7650(&data_021ec67c, sp24, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov000_022164b4));
    func_020a75c0(arg0 + 0x44, sp10);
    func_02002a58(sp10);
    if (func_020a74f0(arg0 + 0x44) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02215f9c));
        func_020a75d0(arg0 + 0x44, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022164bc));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
