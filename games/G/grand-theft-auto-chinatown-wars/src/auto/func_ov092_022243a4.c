/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov092_022243f8(); /* extern */
M2C_UNK func_ov092_02225124();     /* extern */
extern M2C_UNK data_ov092_02226298;
extern M2C_UNK data_ov092_022262a0;

void func_ov092_022243a4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov092_022262a0));
    func_ov092_022243f8(arg0 + 0x5A8, sp8, M2C_FIELD(arg0, u8 *, 0x93A));
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226298));
    func_ov092_02225124(arg0, sp0);
    func_02002a58(sp0);
}
