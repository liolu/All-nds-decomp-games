#include "m2c.h"

M2C_UNK func_0208a014();                /* extern */
extern M2C_UNK data_020ec394;

void func_02089a9c(u16 arg0) {
    if (M2C_FIELD(&data_020ec394, u16 *, 0x12) == 0) {
        return;
    }
    if ((u32) M2C_FIELD(&data_020ec394, u32 *, 0x1C) <= 0x258U) {
        return;
    }
    func_0208a014((u16) (M2C_FIELD(&data_020ec394, u16 *, 0x12) + 1), 0);
    M2C_FIELD(&data_020ec394, u16 *, 0x12) = arg0;
    func_0208a014(arg0, 0);
}
