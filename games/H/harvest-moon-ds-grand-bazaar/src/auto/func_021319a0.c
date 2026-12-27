#include "m2c.h"

M2C_UNK func_02133320();             /* extern */
extern M2C_UNK func_021335b0;

void func_021319a0(void *arg0, M2C_UNK arg1) {
    func_02133320(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_021335b0;
}
