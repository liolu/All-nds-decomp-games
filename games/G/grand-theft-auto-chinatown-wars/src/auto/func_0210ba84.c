/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02109f4c();                            /* extern */
M2C_UNK func_0210ad64();                            /* extern */
M2C_UNK func_021355f8();                      /* extern */
extern M2C_UNK data_021f2a0c;

void func_0210ba84(void) {
    if (M2C_FIELD(&data_021f2a0c, void **, 0) != NULL) {
        if (M2C_FIELD(&data_021f2a0c, s32 *, 0x14) != 0) {
            func_0210ad64();
        }
        func_02109f4c();
        if (M2C_FIELD(M2C_FIELD(&data_021f2a0c, void **, 0), s32 *, 0x1188) != 0) {
            func_021355f8(M2C_FIELD(&data_021f2a0c, void **, 0) + 0x111C);
        }
        M2C_FIELD(M2C_FIELD(&data_021f2a0c, void **, 0), s32 *, 0x1004) = -7;
    }
}
