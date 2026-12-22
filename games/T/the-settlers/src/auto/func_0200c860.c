#include "m2c.h"

M2C_UNK func_0200c8ac();                     /* extern */
M2C_UNK func_02013144();                            /* extern */
extern M2C_UNK data_02095230;

void func_0200c860(M2C_UNK arg0) {
    if (M2C_FIELD(&data_02095230, s32 *, 0xC) == 0) {
        func_02013144();
        if (M2C_FIELD(&data_02095230, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_02095230, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_02095230, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0200c8ac(arg0);
}
