/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0203eb0c();                /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_ov002_0219fabc;

void *func_ov002_0216f59c(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_0219fabc;
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x14), 0);
    var_r4 = 0;
    do {
        func_0203c8a4(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x18));
        var_r4 += 1;
    } while (var_r4 < 3);
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
