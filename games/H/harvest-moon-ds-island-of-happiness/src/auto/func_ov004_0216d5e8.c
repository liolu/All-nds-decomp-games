/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_0203eb0c();                /* extern */
extern M2C_UNK data_ov004_0216f0b0;
extern M2C_UNK func_ov004_0216c290;

void *func_ov004_0216d5e8(void *arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0216f0b0;
    func_0203ac84(M2C_FIELD(arg0, s32 *, 0xC), 0x24, 8, &func_ov004_0216c290);
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x8C));
    var_r5 = 0;
    do {
        func_0203d300(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x10));
        var_r5 += 1;
    } while (var_r5 < 2);
    var_r6 = 0;
    do {
        func_0203eb0c(M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0x18), 1);
        var_r6 += 1;
    } while (var_r6 < 8);
    var_r6_2 = 0;
    do {
        func_0203eb0c(M2C_FIELD((arg0 + (var_r6_2 * 4)), s32 *, 0x38), 1);
        var_r6_2 += 1;
    } while (var_r6_2 < 4);
    var_r6_3 = 0;
    do {
        func_0203eb0c(M2C_FIELD((arg0 + (var_r6_3 * 4)), s32 *, 0x48), 1);
        var_r6_3 += 1;
    } while (var_r6_3 < 0x11);
    func_0203c898(arg0);
    return arg0;
}
