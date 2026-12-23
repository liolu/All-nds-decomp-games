/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205f2fc();                            /* extern */
M2C_UNK func_02060114();                            /* extern */
M2C_UNK func_02093c50();                      /* extern */
extern M2C_UNK data_020c4274;

void func_02060e34(void) {
    if (M2C_FIELD(&data_020c4274, void **, 0) != NULL) {
        if (M2C_FIELD(&data_020c4274, s32 *, 0x14) != 0) {
            func_02060114();
        }
        func_0205f2fc();
        if (M2C_FIELD(M2C_FIELD(&data_020c4274, void **, 0), s32 *, 0x1188) != 0) {
            func_02093c50(M2C_FIELD(&data_020c4274, void **, 0) + 0x111C);
        }
        M2C_FIELD(M2C_FIELD(&data_020c4274, void **, 0), s32 *, 0x1004) = -7;
    }
}
