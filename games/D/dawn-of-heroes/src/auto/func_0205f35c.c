/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020604f4();                            /* extern */
extern M2C_UNK data_020a319c;
extern M2C_UNK data_020c4250;

void func_0205f35c(void) {
    M2C_UNK (*temp_r4)(M2C_UNK *, void *, s32);

    if (M2C_FIELD(&data_020c4250, void **, 8) != NULL) {
        temp_r4 = M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), M2C_UNK(**)(M2C_UNK *, void *, s32), 0x1210);
        if (M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x1314) != 0) {
            func_020604f4();
        }
        temp_r4(&data_020a319c, M2C_FIELD(&data_020c4250, void **, 8), 0);
        M2C_FIELD(&data_020c4250, void **, 8) = NULL;
    }
}
