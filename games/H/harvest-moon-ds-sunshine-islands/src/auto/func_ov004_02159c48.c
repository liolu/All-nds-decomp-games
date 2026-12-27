#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02030444();                            /* extern */
M2C_UNK func_ov004_02159cb0();                /* extern */

void func_ov004_02159c48(void *arg0) {
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        return;
    }
    func_02030444();
    func_02029180(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x54));
    func_02029180(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_ov004_02159cb0(arg0);
}
