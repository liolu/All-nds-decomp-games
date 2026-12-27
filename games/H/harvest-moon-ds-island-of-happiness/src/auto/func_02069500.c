#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203eb0c();                /* extern */
M2C_UNK func_02069a24();                      /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_020d272c;

void *func_02069500(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d272c;
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0xB4), 1);
    func_02069a24(arg0);
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
