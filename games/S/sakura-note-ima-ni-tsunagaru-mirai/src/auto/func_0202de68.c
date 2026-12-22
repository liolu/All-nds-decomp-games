#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
extern M2C_UNK data_020b06d4;

void func_0202de68(void *arg0, s32 arg1) {
    func_0200dc40(&data_020b06d4);
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_0200dcc4(&data_020b06d4);
}
