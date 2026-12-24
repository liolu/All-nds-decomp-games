#include "m2c.h"

M2C_UNK func_020536d4();          /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9548;
extern M2C_UNK data_020e9554;

s32 func_0204ca94(void *arg0) {
    if (arg0 == NULL) {
        func_0205376c(0, &data_020e9548, -2);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 4) {
        return M2C_FIELD(arg0, s32 *, 0x28) + 0x24;
    }
    func_020536d4(0, &data_020e9554);
    return 0;
}
