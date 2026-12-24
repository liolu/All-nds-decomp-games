#include "m2c.h"

M2C_UNK func_0200af28();          /* extern */
extern M2C_UNK data_020fd82c;

void func_02098a74(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1381) == 1) {
        func_0200af28(&data_020fd82c, 1);
        return;
    }
    func_0200af28(&data_020fd82c, 0);
}
