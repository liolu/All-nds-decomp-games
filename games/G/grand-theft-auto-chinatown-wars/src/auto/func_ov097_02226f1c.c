/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c0558();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov097_02230238;

void func_ov097_02226f1c(s32 arg0) {
    s32 sp0[2];

    func_020a2e2c(0, 0);
    func_020c0558(&data_021ebfe9, 0);
    func_020a239c(func_020a1988(0), 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230238));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
