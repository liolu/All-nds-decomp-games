#include "m2c.h"

M2C_UNK func_0200ae54();          /* extern */
extern M2C_UNK data_020fdc6c;

void func_0209a51c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1381) == 1) {
        func_0200ae54(&data_020fdc6c, 1);
        return;
    }
    func_0200ae54(&data_020fdc6c, 0);
}
