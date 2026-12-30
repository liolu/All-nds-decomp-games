#include "m2c.h"

M2C_UNK func_0200aff0();          /* extern */
extern M2C_UNK data_02100d0c;

void func_0209a5b8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1381) == 1) {
        func_0200aff0(&data_02100d0c, 1);
        return;
    }
    func_0200aff0(&data_02100d0c, 0);
}
