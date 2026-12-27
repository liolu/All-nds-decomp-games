/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020014f0();                            /* extern */
M2C_UNK func_020c4308();                         /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_0217f850;
extern M2C_UNK data_0217f898;
extern s32 data_021c29a0;

void *func_0200166c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f850;
    func_020014f0();
    func_020c4308(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f898;
    data_021c29a0                  = 0;
    func_020c4314(arg0);
    return arg0;
}
