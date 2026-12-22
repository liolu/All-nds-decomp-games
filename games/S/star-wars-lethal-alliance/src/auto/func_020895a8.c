#include "m2c.h"

M2C_UNK func_0208a138();                            /* extern */
M2C_UNK func_0208a180();                            /* extern */
extern M2C_UNK data_020ec394;

void func_020895a8(void) {
    if (M2C_FIELD(&data_020ec394, u8 *, 0xB) != 0) {
        M2C_FIELD(&data_020ec394, u8 *, 0xB) = 0U;
        func_0208a138();
    }
    func_0208a180();
}
