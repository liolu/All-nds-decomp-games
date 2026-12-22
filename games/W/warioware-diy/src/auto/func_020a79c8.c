#include "m2c.h"

M2C_UNK func_020a7a14();                     /* extern */
M2C_UNK func_020b5ed0();                            /* extern */
extern M2C_UNK data_021ddc70;

void func_020a79c8(M2C_UNK arg0) {
    if (M2C_FIELD(&data_021ddc70, s32 *, 0xC) == 0) {
        func_020b5ed0();
        if (M2C_FIELD(&data_021ddc70, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_021ddc70, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_021ddc70, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_020a7a14(arg0);
}
