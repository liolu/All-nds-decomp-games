/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov063_0222d950();                /* extern */
extern M2C_UNK data_ov063_0222f738;

void *func_ov063_0222d8fc(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222f738;
    func_ov063_0222d950(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x57C);
    func_020b8d1c(arg0 + 0x584);
    func_020b8d1c(arg0 + 0x58C);
    M2C_FIELD(arg0, s32 *, 0x574) = 0;
    M2C_FIELD(arg0, s32 *, 0x578) = 0;
    M2C_FIELD(arg0, s32 *, 0x594) = 0;
    return arg0;
}
