/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_01ff80e0();             /* extern */
extern M2C_UNK data_02163584;
extern M2C_UNK data_021ecae0;

M2C_UNK *func_020cce80(M2C_UNK *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02163584;
    temp_r2                        = *M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
    func_01ff80c4((s8 *) arg0 + 0x14, 0);
    func_01ff80e0(M2C_FIELD(arg0, void ***, 0x14), (s8 *) arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021ecae0, M2C_UNK **, 4);
    M2C_FIELD(&data_021ecae0, M2C_UNK **, 4) = arg0;
    M2C_FIELD(&data_021ecae0, u16 *, 8)      = (u16) (M2C_FIELD(&data_021ecae0, u16 *, 8) + 1);
    return arg0;
}
