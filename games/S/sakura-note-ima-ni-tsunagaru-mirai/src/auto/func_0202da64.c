#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_02020b14();                    /* extern */
extern M2C_UNK data_020b06d4;

void func_0202da64(void *arg0) {
    func_0200dc40(&data_020b06d4);
    func_02020b14(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
    func_0200dcc4(&data_020b06d4);
}
