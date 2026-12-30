#include "m2c.h"

M2C_UNK func_0200af44();          /* extern */
extern M2C_UNK data_020fdd18;

void func_02098a7c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1381) == 1) {
        func_0200af44(&data_020fdd18, 1);
        return;
    }
    func_0200af44(&data_020fdd18, 0);
}
