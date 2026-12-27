#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0209559c();                      /* extern */
extern M2C_UNK data_020d797c;

void *func_020952fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d797c;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 4));
    func_0209559c(arg0);
    func_0203c898(arg0);
    return arg0;
}
