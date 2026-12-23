/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02060114();                            /* extern */
M2C_UNK func_02093c50();                      /* extern */
M2C_UNK func_020941d8();                         /* extern */
M2C_UNK func_0209422c();                      /* extern */
extern M2C_UNK data_020c4250;

void func_0205f2fc(void) {
    if (M2C_FIELD(&data_020c4250, void **, 8) != NULL) {
        func_020941d8(M2C_FIELD(&data_020c4250, void **, 8) + 0x13D8);
        M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x13F0) = 1;
        func_0209422c(M2C_FIELD(&data_020c4250, void **, 8) + 0x13D8);
        if (M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x1314) != 0) {
            func_02060114();
        }
        if (M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x1384) != 0) {
            func_02093c50(M2C_FIELD(&data_020c4250, void **, 8) + 0x1318);
        }
    }
}
