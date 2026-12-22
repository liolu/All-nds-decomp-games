#include "m2c.h"

M2C_UNK func_0208a014();                /* extern */
extern M2C_UNK data_020ec394;

void func_02089544(s16 arg0) {
    M2C_FIELD(&data_020ec394, s16 *, 0x12) = arg0;
    func_0208a014(arg0, 0);
}
