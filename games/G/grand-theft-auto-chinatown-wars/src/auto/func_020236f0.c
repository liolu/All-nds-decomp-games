/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();               /* extern */
M2C_UNK func_02023778();                            /* extern */
M2C_UNK func_02025ecc();        /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215a380;
extern M2C_UNK data_021de1b0;
extern M2C_UNK data_021de1f0;
extern M2C_UNK data_027e02d4;

M2C_UNK *func_020236f0(M2C_UNK *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a380;
    func_02023778(arg0);
    func_02025ecc(&data_027e02d4, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    *M2C_FIELD(arg0, s32 **, 4)    = 0;
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 4), (s8 *) arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0)              = (M2C_UNK *) M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C);
    M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C) = arg0;
    M2C_FIELD(&data_021de1f0, u16 *, 0x20)      = (u16) (M2C_FIELD(&data_021de1f0, u16 *, 0x20) + 1);
    return arg0;
}
