/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202b70c();                      /* extern */
M2C_UNK func_0202b838();               /* extern */
M2C_UNK func_0203b81c();                      /* extern */
extern M2C_UNK data_020b506c;

void *func_0202b7f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b506c;
    func_0202b838(M2C_FIELD(arg0, s32 *, 0x30), 0, 0);
    func_0202b70c(arg0);
    func_0203b81c(arg0);
    return arg0;
}
