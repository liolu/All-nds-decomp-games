/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d7f4();                         /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020feff4;

void *func_02071ed0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020feff4;
    func_0205d7f4(M2C_FIELD(arg0, s32 *, 0x28));
    func_0205da90(arg0);
    return arg0;
}
