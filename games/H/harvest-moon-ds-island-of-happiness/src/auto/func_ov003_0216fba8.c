#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_02044d98();                            /* extern */
M2C_UNK func_ov003_0216fc10();                /* extern */

void func_ov003_0216fba8(void *arg0) {
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        return;
    }
    func_02044d98();
    func_0203c898(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x54));
    func_0203c898(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_ov003_0216fc10(arg0);
}
