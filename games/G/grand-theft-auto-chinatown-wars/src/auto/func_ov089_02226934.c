/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov089_022269a4();        /* extern */
M2C_UNK func_ov089_022269b0();        /* extern */
M2C_UNK func_ov089_022269bc();        /* extern */
extern M2C_UNK data_ov089_02229cf0;
extern M2C_UNK data_ov089_02229cf8;
extern M2C_UNK data_ov089_02229d00;

void func_ov089_02226934(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229d00));
    func_ov089_022269a4(arg0 + 0x374, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov089_02229cf8));
    func_ov089_022269b0(arg0 + 0x374, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229cf0));
    func_ov089_022269bc(arg0 + 0x374, sp0);
    func_02002a58(sp0);
}
