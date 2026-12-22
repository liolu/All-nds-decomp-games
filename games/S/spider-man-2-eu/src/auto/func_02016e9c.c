/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02016d24();                            /* extern */
extern M2C_UNK data_0215df54;

void func_02016e9c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x128) == M2C_FIELD(&data_0215df54, s32 *, 0x54)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) M2C_FIELD(&data_0215df54, s32 *, 0x54);
    func_02016d24();
}
