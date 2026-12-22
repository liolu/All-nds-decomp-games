/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203c840();                                /* extern */
M2C_UNK func_0203e40c();                            /* extern */
extern void *data_0218c974;

s32 func_0203e1b0(void) {
    s32 temp_r0;

    func_0203e40c();
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 0xB;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0203c840();
}
