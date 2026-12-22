/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
s32 func_02046fa8();                                /* extern */
extern void *data_0218c974;

s32 func_0204767c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0200b930(0x10009);
    return func_02046fa8();
}
