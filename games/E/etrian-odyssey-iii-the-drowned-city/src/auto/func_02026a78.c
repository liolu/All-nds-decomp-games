/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026860();           /* extern */
M2C_UNK func_020268b0();                      /* extern */
M2C_UNK func_02028a6c();           /* extern */
extern M2C_UNK data_020fc62c;

void func_02026a78(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02028a6c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02028a6c(&data_020fc62c, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02026860(temp_r4, arg0);
    }
    func_020268b0(arg0);
}
