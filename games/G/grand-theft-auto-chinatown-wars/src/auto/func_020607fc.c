/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02060684();                      /* extern */
M2C_UNK func_0206069c(); /* extern */

void *func_020607fc(void *arg0) {
    s32 sp14;
    s32 sp10;
    s32 var_r1;
    void *var_r2;
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    func_02060684(arg0 + 8);
    var_r5 = arg0 + 0x20;
    do {
        func_02060684(var_r5);
        var_r5 += 0x18;
    } while ((u32) var_r5 < (u32) (arg0 + 0x50));
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    sp10                        = 0;
    sp14                        = 0;
    func_0206069c(arg0 + 8, &sp14, &sp10, 0x100, 0xC0, 0x1E, 0, 0);
    var_r1 = 0;
    var_r2 = arg0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, s32 *, 0x50) = 0;
        var_r2 += 4;
    } while (var_r1 < 2);
    return arg0;
}
