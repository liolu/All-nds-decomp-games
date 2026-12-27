/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0202ba04();                /* extern */
extern M2C_UNK data_020c6b28;
extern M2C_UNK func_020ab350;

void *func_020aae00(void *arg0) {
    s32 var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6b28;
    func_02027834(M2C_FIELD(arg0, s32 *, 8), 0x20, 8, &func_020ab350);
    func_02029e24(M2C_FIELD(arg0, s32 *, 0xC));
    var_r5 = 0;
    do {
        func_0202ba04(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x10), 1);
        var_r5 += 1;
    } while (var_r5 < 6);
    func_02029180(arg0);
    return arg0;
}
