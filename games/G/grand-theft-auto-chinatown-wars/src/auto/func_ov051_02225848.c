/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov051_02225304();        /* extern */
M2C_UNK func_ov051_022256b4();              /* extern */
s32 func_ov051_02225808();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov051_0222e348;

void func_ov051_02225848(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov051_02225808() != 0) {
        func_02002008(sp8, -0x1E);
        func_ov051_02225304(arg0, sp8);
        func_ov051_022256b4(arg0, 2);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e348));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
