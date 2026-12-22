#include "m2c.h"

M2C_UNK func_02005d60();                      /* extern */
M2C_UNK func_02006564();                         /* extern */
M2C_UNK func_020065e8();                      /* extern */
M2C_UNK func_02033f3c();                            /* extern */
extern M2C_UNK data_0213d114;

void func_02032a84(void) {
    if (M2C_FIELD(&data_0213d114, void **, 8) == NULL) {
        return;
    }
    func_02006564(M2C_FIELD(&data_0213d114, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x13F0) = 1;
    func_020065e8(M2C_FIELD(&data_0213d114, void **, 8) + 0x13D8);
    if (M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x1314) != 0) {
        func_02033f3c();
    }
    if (M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x1384) == 0) {
        return;
    }
    func_02005d60(M2C_FIELD(&data_0213d114, void **, 8) + 0x1318);
}
