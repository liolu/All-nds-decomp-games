#include "m2c.h"

M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_0207e1d0();                      /* extern */
M2C_UNK func_ov000_0218b2c4();                      /* extern */
extern M2C_UNK data_020fd2bc;
extern M2C_UNK data_020fd55c;

void *func_0207f6e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd55c;
    func_ov000_0218b2c4();
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd2bc;
    func_0207e1d0(arg0);
    func_0207d4cc(arg0);
    return arg0;
}
