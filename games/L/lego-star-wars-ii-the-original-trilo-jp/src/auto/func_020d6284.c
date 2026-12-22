/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d1374();                            /* extern */
M2C_UNK func_020d1480();          /* extern */
extern M2C_UNK data_02118340;
extern M2C_UNK func_020d62b0;

void func_020d6284(void) {
    func_020d1374();
    func_020d1480(0xE, &func_020d62b0);
    M2C_FIELD(&data_02118340, s32 *, 4) = 0;
}
