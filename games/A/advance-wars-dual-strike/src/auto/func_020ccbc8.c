/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
s32 func_02017424();                              /* extern */
M2C_UNK func_020c6bb4();                            /* extern */
M2C_UNK func_020c6c60();                            /* extern */
s32 func_020d48f8();                                /* extern */
M2C_UNK func_020fa61c();                     /* extern */
extern void *data_0218c974;
extern void *data_027e027c;

s32 func_020ccbc8(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020c6bb4();
    func_020c6c60();
    func_020fa61c(8);
    temp_r0_2 = func_020d48f8();
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 0xB;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0200b930(0x10009);
    return func_02017424((u8) *M2C_FIELD(data_027e027c, s16 **, 0x44));
}
