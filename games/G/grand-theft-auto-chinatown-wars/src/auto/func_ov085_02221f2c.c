/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_0222a078;
extern M2C_UNK data_ov085_0222a080;

void func_ov085_02221f2c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_0222a080));
    func_020b61e8(&data_021ebfe2, 0xF, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_0222a078));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
    if (func_02016cd0(arg0 + 0xC0) != 0) {
        func_02016c80(arg0 + 0xC0);
    }
}
