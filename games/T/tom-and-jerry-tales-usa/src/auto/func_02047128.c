#include "m2c.h"

M2C_UNK func_02052440(u8);

void func_02047128(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_02052440(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
