/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0200eddc();
extern M2C_UNK data_0207bbfc;
extern M2C_UNK data_0207bfc4;
extern M2C_UNK data_0207bfc8;

void func_02021364(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, void **, 0x20);
    while (var_r2 != arg0) {
        if (var_r2 == arg1) {
            M2C_FIELD(M2C_FIELD(var_r2, void **, 0x1C), void **, 0x20) = (void *) M2C_FIELD(var_r2, void **, 0x20);
            M2C_FIELD(M2C_FIELD(var_r2, void **, 0x20), void **, 0x1C) = (void *) M2C_FIELD(var_r2, void **, 0x1C);
            M2C_FIELD(var_r2, void **, 0x20)                           = NULL;
            M2C_FIELD(var_r2, void **, 0x1C)                           = NULL;
            return;
        }
        var_r2 = M2C_FIELD(var_r2, void **, 0x20);
    }
    func_0200eddc(&data_0207bfc4, &data_0207bfc8, &data_0207bbfc, 0x621);
    return;
}
