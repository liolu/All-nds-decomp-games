#include "m2c.h"

M2C_UNK func_02051dd8();                     /* extern */
M2C_UNK func_02058274();                            /* extern */
extern M2C_UNK data_0207ff70;

void func_02051d8c(M2C_UNK arg0) {
    if (M2C_FIELD(&data_0207ff70, s32 *, 0xC) == 0) {
        func_02058274();
        if (M2C_FIELD(&data_0207ff70, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_0207ff70, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_0207ff70, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02051dd8(arg0);
}
