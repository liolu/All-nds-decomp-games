/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135b94();                         /* extern */
M2C_UNK func_02135be8();                      /* extern */
extern M2C_UNK data_021f29e8;

s32 func_0210a008(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_021f29e8, void **, 8) == NULL) {
        return 0x16;
    }
    func_02135b94(M2C_FIELD(&data_021f29e8, void **, 8) + 0x13D8);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1004);
    func_02135be8(M2C_FIELD(&data_021f29e8, void **, 8) + 0x13D8);
    return temp_r4;
}
