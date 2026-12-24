/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_01ff80e0();             /* extern */
extern M2C_UNK data_02163584;

void *func_020cce44(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02163584;
    temp_r2                        = *M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
    func_01ff80c4(arg0 + 0x14, 0);
    func_01ff80e0(M2C_FIELD(arg0, void ***, 0x14), arg0 + 0x14);
    return arg0;
}
