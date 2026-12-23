/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202a0c4();           /* extern */
M2C_UNK func_0202a154();           /* extern */
extern M2C_UNK data_020f0750;
extern M2C_UNK data_020f075c;

void func_02030a40(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != NULL) {
        *temp_r1                   = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    func_0202a154(M2C_FIELD(arg0, M2C_UNK **, 4), arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    func_0202a154(&data_020f075c, arg0);
    func_0202a0c4(&data_020f0750, arg0);
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
}
