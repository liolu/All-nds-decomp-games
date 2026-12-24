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
s32 func_020bfc6c();                       /* extern */
s32 func_020c10a0();                       /* extern */
M2C_UNK func_ov000_02207c8c();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216a64;

void func_ov000_02207c30(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    if ((func_020c10a0(&data_021ebfe9) == 0) || (func_020bfc6c(&data_021ebfe9) == 0x346)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216a64));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov000_02207c8c(arg0);
}
