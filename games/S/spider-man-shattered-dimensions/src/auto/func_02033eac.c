/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202d69c();           /* extern */
M2C_UNK func_0202d72c();           /* extern */
extern M2C_UNK data_021621d0;
extern M2C_UNK data_021621dc;

void func_02033eac(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != NULL) {
        *temp_r1                   = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    func_0202d72c(M2C_FIELD(arg0, M2C_UNK **, 4), arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    func_0202d72c(&data_021621dc, arg0);
    func_0202d69c(&data_021621d0, arg0);
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
}
