#include "m2c.h"

M2C_UNK func_02003038();                     /* extern */
M2C_UNK func_02008408();                            /* extern */
extern M2C_UNK data_020a58c0;

void func_02002fec(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020a58c0, s32 *, 0xC) == 0) {
        func_02008408();
        if (M2C_FIELD(&data_020a58c0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020a58c0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020a58c0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02003038(arg0);
}
