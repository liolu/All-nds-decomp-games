/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02050c2c();               /* extern */
extern void *data_027e0280;

void func_02050a78(void *arg0) {
    void *temp_r1;

    temp_r1 = data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0x11D) * 2);
    func_02050c2c(M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(temp_r1, u16 *, 0xC2),
                  M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(temp_r1, u16 *, 0xCA), M2C_FIELD(arg0, u16 *, 0x52));
}
