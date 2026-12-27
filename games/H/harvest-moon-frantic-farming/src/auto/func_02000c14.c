#include "m2c.h"

M2C_UNK func_02000c60();                     /* extern */
M2C_UNK func_02008ff0();                            /* extern */
extern M2C_UNK data_020ed060;

void func_02000c14(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020ed060, s32 *, 0xC) == 0) {
        func_02008ff0();
        if (M2C_FIELD(&data_020ed060, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020ed060, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020ed060, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02000c60(arg0);
}
