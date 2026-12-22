#include "m2c.h"

M2C_UNK func_02006564();                         /* extern */
M2C_UNK func_020065e8();                         /* extern */
extern M2C_UNK data_0213d114;

s32 func_02032b98(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_0213d114, void **, 8) == NULL) {
        return 0x16;
    }
    func_02006564(M2C_FIELD(&data_0213d114, void **, 8) + 0x13D8);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x1004);
    func_020065e8(M2C_FIELD(&data_0213d114, void **, 8) + 0x13D8);
    return temp_r4;
}
