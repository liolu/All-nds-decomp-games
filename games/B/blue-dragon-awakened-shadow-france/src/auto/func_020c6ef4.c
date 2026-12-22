#include "m2c.h"

M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_020afbac();              /* extern */
M2C_UNK func_020afc28();              /* extern */
M2C_UNK func_020c425c();                      /* extern */
extern M2C_UNK data_021010f8;
extern M2C_UNK data_021667f0;
extern M2C_UNK data_02166c34;

void *func_020c6ef4(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021010f8;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 8);
    func_020afbac(&data_02166c34, temp_r4);
    func_020afc28(&data_021667f0, temp_r4);
    func_020c425c(arg0);
    func_0207d4cc(arg0);
    return arg0;
}
