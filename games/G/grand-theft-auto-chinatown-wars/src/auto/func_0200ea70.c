/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021343b4();                            /* extern */
M2C_UNK func_02136b84();                         /* extern */

void func_0200ea70(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 1) {
        do {
            func_02136b84(1);
        } while (M2C_FIELD(arg0, s32 *, 8) == 1);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_021343b4();
    M2C_FIELD((void *) 0x04000440, s32 *, 0)    = 2;
    M2C_FIELD((void *) 0x04000440, s32 *, 0x10) = 0;
}
