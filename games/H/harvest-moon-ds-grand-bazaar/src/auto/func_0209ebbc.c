#include "m2c.h"

M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_02020480();                     /* extern */
s32 func_0208f40c();                                /* extern */
extern M2C_UNK data_0213a160;

void func_0209ebbc(void) {
    func_0200b290(4, 1);
    if (func_0208f40c() == 0) {
        return;
    }
    func_02020480(0x65);
    M2C_FIELD(&data_0213a160, M2C_UNK(**)(), 0x34)();
}
