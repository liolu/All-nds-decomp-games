#include "m2c.h"

M2C_UNK func_02082040();                      /* extern */
M2C_UNK func_02090640();            /* extern */
M2C_UNK func_0209066c();            /* extern */
extern M2C_UNK data_021021c4;

void *func_02086478(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021021c4;
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_02082040();
    }
    func_02090640(2, 0x7F);
    func_0209066c(2, 0x7F);
    func_02082040(arg0);
    return arg0;
}
