/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_0203eb0c();                /* extern */
extern M2C_UNK data_020d80b8;
extern M2C_UNK func_02068e0c;
extern M2C_UNK func_02069f4c;

void *func_020967b4(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d80b8;
    func_0203ac84(M2C_FIELD(arg0, s32 *, 0x10), 0x18, 8, &func_02068e0c);
    func_0203ac84(M2C_FIELD(arg0, s32 *, 0x14), 0x20, 8, &func_02069f4c);
    var_r4 = 0;
    do {
        func_0203d300(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x1C));
        var_r4 += 1;
    } while (var_r4 < 2);
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x24), 1);
    func_0203d300(M2C_FIELD(arg0, s32 *, 0x28));
    var_r4_2 = 0;
    do {
        func_0203d300(M2C_FIELD((arg0 + (var_r4_2 * 4)), s32 *, 0x2C));
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    func_0203c898(arg0);
    return arg0;
}
