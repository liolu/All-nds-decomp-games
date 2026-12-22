/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205c0a0();               /* extern */
M2C_UNK func_020728f4();                          /* extern */
extern M2C_UNK data_02102cb0;
extern M2C_UNK data_02105214;

void func_0206f2f0(void *arg0) {
    if ((u32) M2C_FIELD(&data_02105214, u8 *, 6) <= 1U) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = 5;
    func_020728f4(M2C_FIELD(&data_02105214, u8 *, 6));
    func_0205c0a0(&data_02102cb0, M2C_FIELD(&data_02105214, u8 *, 6));
}
