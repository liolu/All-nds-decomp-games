/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020dcc4c();
void func_020e186c();
extern M2C_UNK data_02169b38;
extern M2C_UNK data_021e0e00;
extern M2C_UNK data_021ed084;

M2C_UNK *func_020e291c(M2C_UNK *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169b38;
    func_020dcc4c((s32) &data_021ed084, (s32) M2C_FIELD(arg0, u16 *, 0x54));
    func_020e186c((s32) arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e00, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e00, M2C_UNK **, 0) = arg0;
    M2C_FIELD(&data_021e0e00, u16 *, 4) += 1;
    return arg0;
}
