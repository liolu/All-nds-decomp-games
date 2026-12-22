#include "m2c.h"

M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_0207e1d0();                      /* extern */
M2C_UNK func_02080f08();                      /* extern */
extern M2C_UNK data_020fd2bc;
extern M2C_UNK data_020fd764;

void *func_020822ac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd764;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    func_02080f08(arg0 + 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd2bc;
    func_0207e1d0(arg0);
    func_0207d4cc(arg0);
    return arg0;
}
