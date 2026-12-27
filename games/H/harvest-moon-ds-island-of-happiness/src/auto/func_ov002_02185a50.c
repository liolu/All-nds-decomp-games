/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_0203eb0c();                    /* extern */
M2C_UNK func_ov002_021813f0();                /* extern */
extern M2C_UNK data_ov002_021a3f78;
extern M2C_UNK func_ov002_02185274;

void *func_ov002_02185a50(void *arg0) {
    s32 var_r5;

    var_r5                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3f78;
    do {
        func_0203eb0c(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x28), 0);
        var_r5 += 1;
    } while (var_r5 < 5);
    func_0203ac84(M2C_FIELD(arg0, s32 *, 0x18), 0x1C, 8, &func_ov002_02185274);
    func_0203d300(M2C_FIELD(arg0, s32 *, 0x24));
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x1C), 1);
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x20), 1);
    func_ov002_021813f0(arg0);
    func_0203c898(arg0);
    return arg0;
}
