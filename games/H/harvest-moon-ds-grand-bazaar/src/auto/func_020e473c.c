#include "m2c.h"

M2C_UNK func_020be1a8();    /* extern */
M2C_UNK func_020c5e0c();             /* extern */
extern void *data_0227e314;

void func_020e473c(void) {
    if (M2C_FIELD(data_0227e314, u8 *, 0x604) == 0) {
        return;
    }
    func_020c5e0c(data_0227e314 + 4, 0x600);
    func_020be1a8(data_0227e314 + 4, 0, 0x600);
    M2C_FIELD(data_0227e314, u8 *, 0x604) = 0U;
}
