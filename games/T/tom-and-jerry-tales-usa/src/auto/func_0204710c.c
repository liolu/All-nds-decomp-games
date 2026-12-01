#include "m2c.h"

M2C_UNK func_020524a4(u8);

void func_0204710c(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_020524a4(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
