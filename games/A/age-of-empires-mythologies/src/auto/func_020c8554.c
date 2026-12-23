/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020207c8();                      /* extern */
M2C_UNK func_020cc974();                            /* extern */
extern M2C_UNK data_0213b2dc;
extern M2C_UNK data_0214af0c;
extern M2C_UNK data_0214af38;

void *func_020c8554(void *arg0) {
    func_020cc974();
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0213b2dc;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214af0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0214af38;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    func_020207c8(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return arg0;
}
