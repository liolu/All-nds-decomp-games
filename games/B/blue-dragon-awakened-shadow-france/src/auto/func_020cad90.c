#include "m2c.h"

M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_020afbac();              /* extern */
M2C_UNK func_020afc28();              /* extern */
M2C_UNK func_020c425c();                      /* extern */
M2C_UNK func_020da214();                      /* extern */
extern M2C_UNK data_02101208;
extern M2C_UNK data_021667f0;
extern M2C_UNK data_02166c34;

void *func_020cad90(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02101208;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 8);
    func_020afbac(&data_021667f0, temp_r4);
    func_020afc28(&data_02166c34, temp_r4);
    func_020da214(arg0 + 0x168);
    func_020c425c(arg0);
    func_0207d4cc(arg0);
    return arg0;
}
