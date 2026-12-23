/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020305fc();           /* extern */
M2C_UNK func_0203535c();                         /* extern */
extern M2C_UNK data_021090f0;

void func_02035660(void *arg0) {
    func_0203535c(M2C_FIELD(arg0, s32 *, 0x40));
    func_020305fc(&data_021090f0, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
