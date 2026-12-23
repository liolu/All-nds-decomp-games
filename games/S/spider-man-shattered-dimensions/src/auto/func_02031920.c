/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02031700();                    /* extern */
extern M2C_UNK data_02161258;

void func_02031920(void) {
    func_02031700(M2C_FIELD(&data_02161258, s32 *, 0), M2C_FIELD(&data_02161258, s32 *, 8));
}
