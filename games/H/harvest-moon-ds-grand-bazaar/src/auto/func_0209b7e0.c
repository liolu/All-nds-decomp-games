#include "m2c.h"

M2C_UNK func_02020480();                     /* extern */
s32 func_0208f40c();                                /* extern */
extern M2C_UNK data_0213a070;

void func_0209b7e0(void) {
    if (func_0208f40c() == 0) {
        return;
    }
    func_02020480(0x65);
    M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x7C)();
}
