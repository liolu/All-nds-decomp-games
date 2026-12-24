/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov039_0222292c();                      /* extern */
M2C_UNK func_ov039_022229b0();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov039_02227348;

void func_ov039_022228f4(s32 arg0) {
    s32 sp0[2];

    func_ov039_0222292c();
    func_ov039_022229b0(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_02227348));
    func_020b61e8(&data_021ebfe2, 7, sp0);
    func_02002a58(sp0);
}
