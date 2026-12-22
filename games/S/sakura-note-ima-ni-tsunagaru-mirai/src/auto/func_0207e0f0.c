#include "m2c.h"

M2C_UNK func_0200d0b8();                         /* extern */
M2C_UNK func_0202cc0c();                      /* extern */
M2C_UNK func_0202d70c();                      /* extern */
extern M2C_UNK data_020a54ac;
extern s32 data_021c2968;

void *func_0207e0f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a54ac;
    func_0200d0b8(M2C_FIELD(arg0, u16 *, 0x1C));
    data_021c2968 = 0;
    func_0202cc0c(arg0);
    func_0202d70c(arg0);
    return arg0;
}
