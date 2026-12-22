#include "m2c.h"

M2C_UNK func_02005ec8();                            /* extern */
M2C_UNK func_02006030();                            /* extern */
extern M2C_UNK data_02137290;

void func_0201a238(void) {
    if (M2C_FIELD(&data_02137290, s32 *, 0x24) == 0) {
        func_02005ec8();
        return;
    }
    func_02006030();
}
