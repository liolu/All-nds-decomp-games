/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
extern M2C_UNK data_ov002_0219feac;
extern M2C_UNK func_ov002_02171cc4;

void *func_ov002_02171294(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_0219feac;
    func_0203ac84(M2C_FIELD(arg0, s32 *, 4), 0x54, 8, &func_ov002_02171cc4);
    var_r4 = 0;
    do {
        func_0203d300(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xC));
        var_r4 += 1;
    } while (var_r4 < 2);
    func_0203c898(arg0);
    return arg0;
}
