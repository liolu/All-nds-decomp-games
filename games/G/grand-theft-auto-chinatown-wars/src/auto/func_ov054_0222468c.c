/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov054_02224674();                   /* extern */
s32 func_ov054_022246d0();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov054_02228ca0;

void func_ov054_0222468c(s32 arg0) {
    s32 sp0[2];

    if (func_ov054_022246d0(arg0 + 0x1C) == 0) {
        func_ov054_02224674(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228ca0));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
