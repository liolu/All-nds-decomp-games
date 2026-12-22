#include "m2c.h"

M2C_UNK func_0202cc0c();                      /* extern */
M2C_UNK func_0202d70c();                      /* extern */
M2C_UNK func_0207e1a8();                         /* extern */
extern M2C_UNK data_020a5838;

void *func_02081a88(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5838;
    func_0207e1a8(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0202cc0c(arg0);
    func_0202d70c(arg0);
    return arg0;
}
