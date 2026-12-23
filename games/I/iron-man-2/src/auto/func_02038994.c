/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020384e8();                            /* extern */
M2C_UNK func_02038c00();                            /* extern */
M2C_UNK func_020390d8();                            /* extern */
M2C_UNK func_0216baf4();                            /* extern */
M2C_UNK func_0216d2e8();                   /* extern */
M2C_UNK func_0216d300();                   /* extern */
extern M2C_UNK data_021b2be0;
extern M2C_UNK data_021b2bf0;
extern M2C_UNK data_021b2c00;
extern M2C_UNK func_02038a2c;
extern M2C_UNK func_02038a54;

void func_02038994(void) {
    if (M2C_FIELD(&data_021b2be0, s32 *, 4) == 0) {
        M2C_FIELD(&data_021b2be0, s32 *, 4) = 1;
        func_0216baf4();
        M2C_FIELD(&data_021b2be0, M2C_UNK **, 0x20) = &func_02038a2c;
        M2C_FIELD(&data_021b2be0, s32 *, 0x24)      = 0;
        M2C_FIELD(&data_021b2be0, M2C_UNK **, 0x10) = &func_02038a54;
        M2C_FIELD(&data_021b2be0, s32 *, 0x14)      = 0;
        func_0216d2e8(&data_021b2c00);
        func_0216d300(&data_021b2bf0);
        func_020390d8();
        func_020384e8();
        func_02038c00();
        M2C_FIELD(&data_021b2be0, s8 *, 0)    = -1;
        M2C_FIELD(&data_021b2be0, s32 *, 0xC) = 1;
    }
}
