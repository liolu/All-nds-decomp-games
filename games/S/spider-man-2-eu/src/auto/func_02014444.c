/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02013960();             /* extern */
M2C_UNK func_020139c8();                      /* extern */
M2C_UNK func_02013a04();                      /* extern */
M2C_UNK func_0201f740();                      /* extern */
M2C_UNK func_0201fae0();                      /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_0210ec7c;
extern M2C_UNK data_0210ee18;
extern s32 data_0215df3c;

void *func_02014444(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ec7c;
    func_02013960(arg0, 0);
    func_020139c8(arg0);
    func_02013a04(arg0);
    func_0201f740(arg0);
    data_0215df3c                     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0210ee18;
    func_0201fae0(arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
