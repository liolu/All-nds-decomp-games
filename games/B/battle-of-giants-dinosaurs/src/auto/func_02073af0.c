/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_0206d2dc();                      /* extern */
M2C_UNK func_02073b18();               /* extern */
extern M2C_UNK data_020b8178;

void *func_02073af0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8178;
    func_02073b18(M2C_FIELD(arg0, s32 *, 0x68), 0, 0);
    func_0206d2dc(arg0);
    func_0203b81c(arg0);
    return arg0;
}
