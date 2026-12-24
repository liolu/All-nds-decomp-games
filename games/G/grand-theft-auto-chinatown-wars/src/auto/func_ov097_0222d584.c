/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be300();         /* extern */
s32 func_020be320();                       /* extern */
M2C_UNK func_ov097_0222d600(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov097_022303e0;
extern M2C_UNK data_ov097_022303e8;

void func_ov097_0222d584(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    temp_r0 = func_020be320(&data_021ebfe9);
    if (temp_r0 == 0) {
        func_020be300(&data_021ebfe9, 0, 1);
    } else if (temp_r0 == 1) {
        func_020be300(&data_021ebfe9, 1, 1);
    } else {
        func_020be300(&data_021ebfe9, 0, 0);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov097_022303e8));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_022303e0));
    func_ov097_0222d600(arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
