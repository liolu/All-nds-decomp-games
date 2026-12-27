#include "m2c.h"

M2C_UNK func_0208248c();                            /* extern */
s32 func_0208bcd8();                                /* extern */
extern M2C_UNK data_0213a160;
extern u16 data_02165086;

void func_0209ea70(void) {
    if (func_0208bcd8() != 0) {
        M2C_FIELD(&data_0213a160, M2C_UNK(**)(), 0x50)();
        return;
    }
    if (!(data_02165086 & 2)) {
        return;
    }
    func_0208248c();
    M2C_FIELD(&data_0213a160, M2C_UNK(**)(), 0x48)();
}
