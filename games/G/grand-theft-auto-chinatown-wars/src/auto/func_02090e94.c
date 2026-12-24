/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();               /* extern */
M2C_UNK func_02090e48();           /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215f8c4;
extern M2C_UNK data_021e2b1c;

void *func_02090e94(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215f8c4;
    func_02090e48(&data_021e2b1c, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    *M2C_FIELD(arg0, s32 **, 4)    = 0;
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 4), arg0 + 4);
    return arg0;
}
