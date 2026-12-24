/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov097_02222678(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov097_0222f470;
extern M2C_UNK data_ov097_02230c88;

void func_ov097_022225f0(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 var_r4;
    s32 var_r5;

    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    var_r4 = 0;
    var_r5 = arg0 + 0x44;
    do {
        if (func_020a74d8(var_r5) != 0) {
            func_020a72ac(var_r5, 0);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_020a3818(sp18, &data_ov097_0222f470);
    func_ov097_02222678(&data_ov000_02218b24, sp18, 3);
    func_020a3818(spC, &data_ov097_0222f470);
    func_ov097_02222678(&data_ov000_02218b24, spC, 0);
    func_020a3818(sp0, &data_ov097_0222f470);
    func_ov097_02222678(&data_ov000_02218b24, sp0, 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov097_02230c88));
}
