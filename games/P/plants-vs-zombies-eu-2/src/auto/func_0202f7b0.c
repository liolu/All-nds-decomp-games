/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020278f8();           /* extern */
M2C_UNK func_0202f598();           /* extern */
M2C_UNK func_0202f5e8();                      /* extern */
extern M2C_UNK data_02104948;

void func_0202f7b0(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020278f8(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020278f8(&data_02104948, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0202f598(temp_r4, arg0);
    }
    func_0202f5e8(arg0);
}
