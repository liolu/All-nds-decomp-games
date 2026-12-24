/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_020abb00();                  /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov036_02227840;
extern M2C_UNK data_ov036_02227848;

void func_ov036_022248dc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020abb00(&data_021ebfe3, 0x10) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov036_02227848));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
        return;
    }
    func_02016c80(arg0 + 0x55C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov036_02227840));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
