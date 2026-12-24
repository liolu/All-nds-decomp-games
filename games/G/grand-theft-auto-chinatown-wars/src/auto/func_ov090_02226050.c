/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov090_02224718();        /* extern */
M2C_UNK func_ov090_022260c8(); /* extern */
M2C_UNK func_ov090_022260e0(); /* extern */
extern M2C_UNK data_ov090_02227e60;
extern M2C_UNK data_ov090_02227e80;

void func_ov090_02226050(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov090_02224718(sp18, arg0 + 0xE00);
    func_ov090_02224718(sp10, arg0 + 0xDF8);
    func_ov090_022260c8(arg0 + 0xAC, sp18, sp10);
    func_020b01b8(sp10);
    func_020b01b8(sp18);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov090_02227e80));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227e60));
    func_ov090_022260e0(arg0 + 0xAC, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
