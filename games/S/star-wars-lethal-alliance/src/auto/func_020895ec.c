#include "m2c.h"

M2C_UNK func_0208a014();                /* extern */
extern M2C_UNK data_020ec394;

void func_020895ec(void) {
    if (M2C_FIELD(&data_020ec394, u16 *, 0x12) != 0) {
        func_0208a014((u16) (M2C_FIELD(&data_020ec394, u16 *, 0x12) + 1), 0);
        M2C_FIELD(&data_020ec394, u16 *, 0x12) = 0U;
    }
    if (M2C_FIELD(&data_020ec394, u16 *, 0x14) != 0) {
        func_0208a014((u16) (M2C_FIELD(&data_020ec394, u16 *, 0x14) + 1), 0);
    }
    M2C_FIELD(&data_020ec394, u16 *, 0x14) = 0U;
}
