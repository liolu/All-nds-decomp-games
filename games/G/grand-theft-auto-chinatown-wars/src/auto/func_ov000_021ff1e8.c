/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020bfc3c();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02215f8c;
extern M2C_UNK data_ov000_02216734;

void func_ov000_021ff1e8(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020bfc3c(&data_021ebfe9) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02215f8c));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216734));
}
