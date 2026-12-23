/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205f2fc();                            /* extern */
M2C_UNK func_0205f35c();                            /* extern */
M2C_UNK func_02062358();               /* extern */
extern M2C_UNK data_020c44c0;

void func_02063c38(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020c44c0, void **, 4), s32 *, 0x24) != 0) {
        func_0205f2fc();
        func_0205f35c();
        func_02062358(0, M2C_FIELD(M2C_FIELD(&data_020c44c0, void **, 4), s32 *, 0x24), 0);
        M2C_FIELD(M2C_FIELD(&data_020c44c0, void **, 4), s32 *, 0x24) = 0;
    }
    M2C_FIELD(&data_020c44c0, void **, 4) = NULL;
}
