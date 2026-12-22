/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b9f7c();                            /* extern */
M2C_UNK func_020d083c();        /* extern */
M2C_UNK func_020d0f28();                     /* extern */
extern M2C_UNK data_0210e0c4;
extern M2C_UNK data_0210e6c4;

void func_020bb368(void) {
    if (M2C_FIELD(&data_0210e0c4, s32 *, 0x9C) & 4) {
        return;
    }
    func_020b9f7c();
    func_020d0f28(1);
    func_020d083c(M2C_FIELD(&data_0210e6c4, u16 *, 0x64), M2C_FIELD(&data_0210e0c4, u8 *, 0x666),
                  M2C_FIELD(&data_0210e0c4, u8 *, 0x667), 0);
    M2C_FIELD(&data_0210e0c4, s32 *, 0x9C) = (s32) (M2C_FIELD(&data_0210e0c4, s32 *, 0x9C) | 4);
}
