#include "m2c.h"

M2C_UNK func_0201e2f8();                            /* extern */
M2C_UNK func_0201e404();          /* extern */
extern M2C_UNK data_020ebee0;
extern M2C_UNK func_02025540;

void func_02025514(void) {
    func_0201e2f8();
    func_0201e404(0xE, &func_02025540);
    M2C_FIELD(&data_020ebee0, s32 *, 4) = 0;
}
