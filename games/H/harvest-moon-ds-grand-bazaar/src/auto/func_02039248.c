#include "m2c.h"

s32 func_0200acac();                       /* extern */
M2C_UNK func_0200ad38();        /* extern */
extern M2C_UNK data_02148c98;
extern M2C_UNK data_02148ca8;
extern M2C_UNK data_0225a854;
extern M2C_UNK data_0225a85c;

void func_02039248(void) {
    func_0200ad38(&data_0225a85c, &data_02148c98);
    if (M2C_FIELD(&data_0225a854, s32 *, 4) == 0) {
        M2C_FIELD(&data_0225a854, s32 *, 4) = func_0200acac(&data_02148ca8);
    }
    M2C_FIELD(&data_0225a854, s32 *, 0) = 0;
}
