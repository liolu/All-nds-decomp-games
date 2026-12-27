#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0203060c();                      /* extern */
M2C_UNK func_02030638();                      /* extern */
M2C_UNK func_02051748();                            /* extern */
extern M2C_UNK data_020bf3cc;

void *func_02051708(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bf3cc;
    func_02051748();
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x38));
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x18));
    func_0203060c(arg0);
    func_02030638(arg0);
    return arg0;
}
