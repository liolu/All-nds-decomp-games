/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c830();              /* extern */
s32 func_020a79f4();                                /* extern */
extern void *data_021cc7ec;

s32 func_020a7998(void) {
    s32 temp_r0;

    temp_r0 = func_020a79f4();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0209c830(M2C_FIELD(data_021cc7ec, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_021cc7ec, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
