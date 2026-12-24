/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov074_02227e78();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222e858;
extern M2C_UNK data_ov074_0222e860;

void func_ov074_02227db4(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_ov074_02227e78(sp8, arg0, 0);
    if (func_020a2234(sp8, 0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222e860));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e858));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
