#include "m2c.h"

void *func_01ffa42c();            /* extern */
M2C_UNK func_0208fe30();                     /* extern */
extern M2C_UNK data_02100ab0;

void func_02079bc4(s16 arg0, M2C_UNK arg1) {
    func_0208fe30(0x82);
    M2C_FIELD(func_01ffa42c(&data_02100ab0, arg1), s16 *, 0x6E) = arg0;
}
