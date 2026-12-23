/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200c10c();               /* extern */
M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_0206e770();                      /* extern */
M2C_UNK func_0206f574();                      /* extern */
extern M2C_UNK data_020b0e14;

void *func_0200e72c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0e14;
    func_0200c10c(M2C_FIELD(arg0, s32 *, 0xC0), 0, 0);
    func_0200c10c(M2C_FIELD(arg0, s32 *, 0xC4), 0, 0);
    func_0200c10c(M2C_FIELD(arg0, s32 *, 0xC8), 0, 0);
    func_0206f574(arg0 + 0xCC);
    func_0206e770(arg0);
    func_0203b81c(arg0);
    return arg0;
}
