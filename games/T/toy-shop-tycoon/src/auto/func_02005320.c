#include "m2c.h"

M2C_UNK func_02005340();                /* extern */
M2C_UNK func_02006bf4();                            /* extern */
extern M2C_UNK data_02081a68;

void func_02005320(void) {
    func_02006bf4();
    func_02005340(M2C_FIELD(&data_02081a68, s32 *, 0x28), 0);
}
