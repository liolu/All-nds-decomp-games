/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();               /* extern */
M2C_UNK func_02023778();                            /* extern */
M2C_UNK func_02025ecc();           /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215a380;
extern M2C_UNK data_027e02d4;

void *func_02023740(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a380;
    func_02023778(arg0);
    func_02025ecc(&data_027e02d4, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    *M2C_FIELD(arg0, s32 **, 4)    = 0;
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 4), arg0 + 4);
    return arg0;
}
