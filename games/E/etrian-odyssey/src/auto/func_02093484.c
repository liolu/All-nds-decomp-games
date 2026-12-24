/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */
M2C_UNK func_02061fb8(s32);                         /* extern */
M2C_UNK func_020aeaf4(s32);                         /* extern */
extern M2C_UNK data_020e1244;
extern s32 data_020f2b80;

void func_02093484(void *arg0) {
    s32 var_r6;
    u32 var_r5;

    var_r6        = 0;
    data_020f2b80 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0x18) != 0) {
            func_02061fb8(*((M2C_UNK *) ((s8 *) &data_020e1244 + (var_r6 * 4))));
        }
        var_r6 += 1;
    } while (var_r6 < 2);
    func_020aeaf4(arg0 + 0xC);
    for (var_r5 = 0; var_r5 < (u32) M2C_FIELD(arg0, u32 *, 4); var_r5 += 1) {
        func_02019a50();
    }
    func_0205a664(1);
}
