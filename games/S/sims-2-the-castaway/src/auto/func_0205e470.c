#include "m2c.h"

M2C_UNK func_0205d31c(s32);                         /* extern */
M2C_UNK func_02060f68(s32);                         /* extern */

void func_0205e470(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~0x40);
    func_02060f68(M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_0205d31c(M2C_FIELD(arg0, s32 *, 0x28));
}
