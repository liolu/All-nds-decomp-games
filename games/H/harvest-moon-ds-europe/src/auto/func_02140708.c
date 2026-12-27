#include "m2c.h"

M2C_UNK func_02140754(M2C_UNK);                     /* extern */
M2C_UNK func_02147374();                            /* extern */
extern M2C_UNK data_022c1b20;

void func_02140708(M2C_UNK arg0) {
    if (M2C_FIELD(&data_022c1b20, s32 *, 0xC) == 0) {
        func_02147374();
        if (M2C_FIELD(&data_022c1b20, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_022c1b20, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_022c1b20, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02140754(arg0);
}
