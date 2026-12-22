#include "m2c.h"

M2C_UNK func_0200ec1c();                     /* extern */
M2C_UNK func_0201ac9c();                            /* extern */
extern M2C_UNK data_02084a70;

void func_0200ebd0(M2C_UNK arg0) {
    if (M2C_FIELD(&data_02084a70, s32 *, 0xC) == 0) {
        func_0201ac9c();
        if (M2C_FIELD(&data_02084a70, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_02084a70, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_02084a70, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0200ec1c(arg0);
}
