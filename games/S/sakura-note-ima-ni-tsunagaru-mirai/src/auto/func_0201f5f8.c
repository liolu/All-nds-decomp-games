#include "m2c.h"

M2C_UNK func_020178a4();           /* extern */
M2C_UNK func_0201e8ec();                         /* extern */
extern M2C_UNK data_020addc8;

void func_0201f5f8(void *arg0) {
    func_0201e8ec(M2C_FIELD(arg0, s32 *, 0x40));
    func_020178a4(&data_020addc8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
