/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */
M2C_UNK func_02021468();                      /* extern */
extern M2C_UNK data_0215ae70;

void *func_02048318(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215ae70;
    temp_r2                        = *M2C_FIELD(arg0, void ***, 0x68);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
    func_01ff80e0(M2C_FIELD(arg0, void ***, 0x68), arg0 + 0x68);
    func_02021468(arg0);
    return arg0;
}
