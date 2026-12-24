/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_ov057_02225e38();                          /* extern */
s32 func_ov057_02226230();               /* extern */
M2C_UNK func_ov057_02226238();                      /* extern */
M2C_UNK func_ov057_02226248();        /* extern */
extern M2C_UNK data_ov057_0222aa90;

void func_ov057_022261ac(void *arg0) {
    s32 sp0[2];
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x334) = -1;
    var_r5                        = 0;
loop_1:
    func_ov057_02226230(arg0 + 0x24, var_r5);
    if (func_ov057_02225e38() != 0) {
        M2C_FIELD(arg0, s32 *, 0x334) = var_r5;
        func_ov057_02226230(arg0 + 0x24, var_r5);
        func_ov057_02226238();
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222aa90));
        func_ov057_02226248(func_ov057_02226230(arg0 + 0x24, var_r5), sp0);
        func_02002a58(sp0);
        return;
    }
    var_r5 += 1;
    if (var_r5 >= 3) {
        if (M2C_FIELD(arg0, s32 *, 0x334) == -1) {
            func_02016c80(arg0 + 0x350);
        }
        return;
    }
    goto loop_1;
}
