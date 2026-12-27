/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                         /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_021903b4;

void *func_0213caec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021903b4;
    func_020c4308(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020c4314(arg0);
    return arg0;
}
