/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02061338();                      /* extern */
M2C_UNK func_02061ed8();               /* extern */
M2C_UNK func_0206c9d4();                      /* extern */
M2C_UNK func_0206e718();                      /* extern */
M2C_UNK func_0206eb5c();                      /* extern */
extern M2C_UNK data_020b6fb0;

void *func_02061e8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b6fb0;
    func_02061ed8(M2C_FIELD(arg0, s32 *, 0x90), 0, 0);
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    func_0206eb5c(arg0 + 0x94);
    func_0206c9d4(arg0 + 0x94);
    func_0206e718(arg0 + 0x94);
    func_02061338(arg0);
    func_0203b81c(arg0);
    return arg0;
}
