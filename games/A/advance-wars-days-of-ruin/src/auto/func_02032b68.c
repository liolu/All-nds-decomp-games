#include "m2c.h"

M2C_UNK func_02005d60();                      /* extern */
extern M2C_UNK data_0213d114;

void func_02032b68(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x1384) == 0) {
        return;
    }
    func_02005d60(M2C_FIELD(&data_0213d114, void **, 8) + 0x1318);
}
