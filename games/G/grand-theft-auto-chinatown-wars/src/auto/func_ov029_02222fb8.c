/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov029_022215f0();                /* extern */
extern M2C_UNK data_ov029_0222396c;

void *func_ov029_02222fb8(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov029_0222396c;
    func_020a14b8(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_ov029_022215f0(arg0 + 0x30);
    func_020a1984(arg0 + 0x44);
    M2C_FIELD(arg0, s8 *, 0x3E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return arg0;
}
