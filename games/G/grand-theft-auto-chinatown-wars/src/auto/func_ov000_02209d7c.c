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
M2C_UNK func_020bff00();              /* extern */
s32 func_020c0580();                  /* extern */
M2C_UNK func_ov000_022107e8();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216174;
extern M2C_UNK data_ov000_022163f4;
extern M2C_UNK data_ov000_0221c3f8;

void func_ov000_02209d7c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020c0580(&data_021ebfe9, 3) != 0) {
        func_ov000_022107e8(&data_ov000_0221c3f8, 0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216174));
        func_020b61e8(&data_021ebfe2, 0xA, sp8);
        func_02002a58(sp8);
        return;
    }
    func_020bff00(&data_021ebfe9, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022163f4));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
