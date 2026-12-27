#include "m2c.h"

M2C_UNK func_0201eeac();                     /* extern */
M2C_UNK func_02027540();                            /* extern */
extern M2C_UNK data_020d2f50;

void func_0201ee60(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020d2f50, s32 *, 0xC) == 0) {
        func_02027540();
        if (M2C_FIELD(&data_020d2f50, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020d2f50, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020d2f50, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0201eeac(arg0);
}
