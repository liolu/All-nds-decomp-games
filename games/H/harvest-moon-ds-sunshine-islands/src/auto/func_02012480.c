#include "m2c.h"

M2C_UNK func_02000c38();          /* extern */
s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */
extern M2C_UNK data_020cf0fc;

void func_02012480(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02017dbc();
    func_02000c38(&data_020cf0fc, arg0);
    func_02017dd0(temp_r4);
}
