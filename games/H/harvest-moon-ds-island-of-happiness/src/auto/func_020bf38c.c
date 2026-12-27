/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_0203eb0c();                /* extern */
extern M2C_UNK data_020dfaac;
extern M2C_UNK func_020bf570;

void *func_020bf38c(void *arg0) {
    s32 var_r5;
    s32 var_r6;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dfaac;
    func_0203ac84(M2C_FIELD(arg0, s32 *, 8), 0x1C, 8, &func_020bf570);
    var_r5 = 0;
    do {
        func_0203d300(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0xC));
        var_r5 += 1;
    } while (var_r5 < 2);
    var_r6 = 0;
    do {
        func_0203eb0c(M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0x14), 1);
        var_r6 += 1;
    } while (var_r6 < 0xA);
    *(s32 *) 0x04001010 = 0;
    func_0203c898(arg0);
    return arg0;
}
