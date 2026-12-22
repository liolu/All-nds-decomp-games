#include "m2c.h"

M2C_UNK func_02063e68();                     /* extern */
M2C_UNK func_02074074();                            /* extern */
extern M2C_UNK data_0213e4c4;

void func_02063e1c(M2C_UNK arg0) {
    if (M2C_FIELD(&data_0213e4c4, s32 *, 0xC) == 0) {
        func_02074074();
        if (M2C_FIELD(&data_0213e4c4, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_0213e4c4, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_0213e4c4, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02063e68(arg0);
}
