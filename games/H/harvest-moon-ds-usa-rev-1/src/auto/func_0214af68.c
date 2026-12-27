#include "m2c.h"

M2C_UNK func_0214afb4(M2C_UNK);                     /* extern */
M2C_UNK func_02151c14();                            /* extern */
extern M2C_UNK data_022cc720;

void func_0214af68(M2C_UNK arg0) {
    if (M2C_FIELD(&data_022cc720, s32 *, 0xC) == 0) {
        func_02151c14();
        if (M2C_FIELD(&data_022cc720, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_022cc720, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_022cc720, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0214afb4(arg0);
}
