/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020de3c8();                     /* extern */
M2C_UNK func_020e47a0();                            /* extern */
extern M2C_UNK data_0211ef90;

void func_020de37c(M2C_UNK arg0) {
    if (M2C_FIELD(&data_0211ef90, s32 *, 0xC) == 0) {
        func_020e47a0();
        if (M2C_FIELD(&data_0211ef90, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_0211ef90, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_0211ef90, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_020de3c8(arg0);
}
