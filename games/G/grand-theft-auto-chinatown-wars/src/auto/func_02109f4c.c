/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210ad64();                            /* extern */
M2C_UNK func_021355f8();                      /* extern */
M2C_UNK func_02135b94();                         /* extern */
M2C_UNK func_02135be8();                      /* extern */
extern M2C_UNK data_021f29e8;

void func_02109f4c(void) {
    if (M2C_FIELD(&data_021f29e8, void **, 8) != NULL) {
        func_02135b94(M2C_FIELD(&data_021f29e8, void **, 8) + 0x13D8);
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x13F0) = 1;
        func_02135be8(M2C_FIELD(&data_021f29e8, void **, 8) + 0x13D8);
        if (M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314) != 0) {
            func_0210ad64();
        }
        if (M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1384) != 0) {
            func_021355f8(M2C_FIELD(&data_021f29e8, void **, 8) + 0x1318);
        }
    }
}
