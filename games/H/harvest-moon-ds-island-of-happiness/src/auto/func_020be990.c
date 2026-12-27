#include "m2c.h"

M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_020455a4();                      /* extern */
M2C_UNK func_020455d0();                      /* extern */
extern M2C_UNK data_020dfa6c;

void *func_020be990(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dfa6c;
    func_0203d300(M2C_FIELD(arg0, s32 *, 0x14));
    func_020455a4(arg0);
    func_020455d0(arg0);
    return arg0;
}
