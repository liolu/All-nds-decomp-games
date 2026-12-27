#include "m2c.h"

M2C_UNK func_02134a6c(M2C_UNK);                     /* extern */
M2C_UNK func_0213b71c();                            /* extern */
extern M2C_UNK data_022d37c8;

void func_02134a20(M2C_UNK arg0) {
    if (M2C_FIELD(&data_022d37c8, s32 *, 0xC) == 0) {
        func_0213b71c();
        if (M2C_FIELD(&data_022d37c8, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_022d37c8, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_022d37c8, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02134a6c(arg0);
}
