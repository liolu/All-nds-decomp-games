/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020941d8();                         /* extern */
M2C_UNK func_0209422c();                      /* extern */
extern M2C_UNK data_020c4250;

s32 func_0205f3b8(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_020c4250, void **, 8) == NULL) {
        return 0x16;
    }
    func_020941d8(M2C_FIELD(&data_020c4250, void **, 8) + 0x13D8);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x1004);
    func_0209422c(M2C_FIELD(&data_020c4250, void **, 8) + 0x13D8);
    return temp_r4;
}
