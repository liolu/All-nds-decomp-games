#include "m2c.h"

M2C_UNK func_02006564();                         /* extern */
M2C_UNK func_020065e8();                      /* extern */
extern M2C_UNK data_0213d114;

void func_0203367c(s32 arg0) {
    func_02006564(M2C_FIELD(&data_0213d114, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x1004) = arg0;
    func_020065e8(M2C_FIELD(&data_0213d114, void **, 8) + 0x13D8);
}
