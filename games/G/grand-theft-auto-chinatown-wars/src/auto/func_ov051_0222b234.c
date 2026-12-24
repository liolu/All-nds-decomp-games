/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad9fc();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_0222b234(void *arg0) {
    func_020ad9fc(&data_021ec67c, 0x64);
    M2C_FIELD(arg0, s8 *, 0x200) = 0;
}
