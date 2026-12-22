/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_020417d4();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d4998;

void *func_0206da0c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d4998;
    func_020417d4(arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    func_02041804(arg0 + 0x54);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}
