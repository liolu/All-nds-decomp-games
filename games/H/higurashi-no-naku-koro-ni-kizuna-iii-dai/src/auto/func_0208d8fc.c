#include "m2c.h"

M2C_UNK func_0208d944();            /* extern */
M2C_UNK func_0208dc3c();                      /* extern */
extern M2C_UNK data_0210f214;

void func_0208d8fc(void *arg0) {
    u32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x181A) != 0) {
        return;
    }
    temp_r2 = (u32) (M2C_FIELD(&data_0210f214, u8 *, 2) << 0x1F) >> 0x1F;
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1820) = 1;
    } else {
        func_0208d944(arg0, arg0 + 0x1000, temp_r2);
    }
    func_0208dc3c(arg0);
}
