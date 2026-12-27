#include "m2c.h"

M2C_UNK func_0208c6a4();                     /* extern */

void func_020862d8(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x12) == 2) {
        func_0208c6a4(M2C_FIELD(arg0, void ***, 4));
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x24)(temp_r0, M2C_FIELD(arg0, s32 *, 8));
}
