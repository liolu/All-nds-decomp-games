/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a430();                    /* extern */
M2C_UNK func_0201b928();                            /* extern */
extern M2C_UNK data_02064970;

void func_0201a418(void) {
    func_0201b928();
    func_0201a430(M2C_FIELD(&data_02064970, s32 *, 0x20), 0);
}
