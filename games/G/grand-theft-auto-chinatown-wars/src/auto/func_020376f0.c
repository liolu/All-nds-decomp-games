/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6c7c();                   /* extern */
M2C_UNK func_020caf40();                         /* extern */
extern M2C_UNK data_021ec8b0;

void func_020376f0(void *arg0) {
    func_020caf40(arg0 + 0xD8);
    M2C_FIELD(arg0, s32 *, 0xE74) = 0;
    func_020b6c7c(&data_021ec8b0);
}
