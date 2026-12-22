/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e04c();                            /* extern */
extern M2C_UNK data_02060e38;

s32 func_0202de54(void) {
    func_0202e04c();
    if (M2C_FIELD(&data_02060e38, M2C_UNK(**)(), 0x48) != NULL) {
        M2C_FIELD(&data_02060e38, M2C_UNK(**)(), 0x48)();
    }
    return 0;
}
