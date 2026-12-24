#include "m2c.h"

M2C_UNK func_0200da48();                            /* extern */
extern M2C_UNK data_020feca0;

s32 func_0200da98(void) {
    func_0200da48();
    if (M2C_FIELD(&data_020feca0, M2C_UNK(**)(), 0x68) != NULL) {
        M2C_FIELD(&data_020feca0, M2C_UNK(**)(), 0x68)();
    }
    return 0;
}
