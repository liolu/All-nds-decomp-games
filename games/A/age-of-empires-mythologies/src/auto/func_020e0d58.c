/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e1ef0();                            /* extern */
extern M2C_UNK data_0214e38c;
extern M2C_UNK data_0215fd44;

void func_020e0d58(void) {
    M2C_UNK (*temp_r4)(M2C_UNK *, void *, s32);

    if (M2C_FIELD(&data_0215fd44, void **, 8) != NULL) {
        temp_r4 = M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), M2C_UNK(**)(M2C_UNK *, void *, s32), 0x1210);
        if (M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x1314) != 0) {
            func_020e1ef0();
        }
        temp_r4(&data_0214e38c, M2C_FIELD(&data_0215fd44, void **, 8), 0);
        M2C_FIELD(&data_0215fd44, void **, 8) = NULL;
    }
}
