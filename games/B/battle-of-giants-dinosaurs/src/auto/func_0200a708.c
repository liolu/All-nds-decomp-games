/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200a734();               /* extern */
M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02057b48();                      /* extern */
extern M2C_UNK data_020b07e8;

void *func_0200a708(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b07e8;
    func_0200a734(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02057b48(arg0);
    func_0203b81c(arg0);
    return arg0;
}
