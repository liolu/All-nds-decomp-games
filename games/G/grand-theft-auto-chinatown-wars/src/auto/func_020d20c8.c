/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02098920();
void func_020dcc4c();
void func_020d0170();
extern M2C_UNK data_02164e38;
extern M2C_UNK data_021e0e3c;
extern M2C_UNK data_021e3614;
extern s8 data_021ece18;
extern s8 data_021ece3c;
extern M2C_UNK data_021ed084;

M2C_UNK *func_020d20c8(M2C_UNK *arg0) {
    s32 var_r4;
    s8 *var_r5;
    s8 temp_r1;

    var_r4                         = 0;
    var_r5                         = &data_021ece3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02164e38;
    do {
        temp_r1 = *var_r5;
        if (temp_r1 != -1) {
            func_02098920((s32) &data_021e3614, (s32) temp_r1);
        }
        var_r4 += 1;
        *var_r5 = -1;
        var_r5 += 1;
    } while (var_r4 < 3);
    data_021ece18 = 0x1E;
    func_020dcc4c((s32) &data_021ed084, (s32) M2C_FIELD(arg0, u16 *, 0x54));
    func_020d0170((s32) arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e3c, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e3c, M2C_UNK **, 0) = arg0;
    M2C_FIELD(&data_021e0e3c, u16 *, 4) += 1;
    return arg0;
}
