#include "m2c.h"

M2C_UNK func_020a8008();                         /* extern */

void func_0208b79c(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 == NULL) {
        return;
    }
    func_020a8008(M2C_FIELD(temp_r0, s32 *, 0x5C4));
}
