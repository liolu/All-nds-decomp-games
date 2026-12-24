/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov063_0222d9f0();                /* extern */
M2C_UNK func_ov063_0222dab4();                /* extern */
M2C_UNK func_ov063_0222dad8();                /* extern */
extern M2C_UNK data_ov063_0222f7e0;

void *func_ov063_0222d974(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222f7e0;
    func_ov063_0222d9f0(arg0 + 0x1C);
    func_ov063_0222dab4(arg0 + 0x160);
    func_ov063_0222dad8(arg0 + 0x170);
    func_020aa740(arg0 + 0x188);
    func_02001c44(arg0 + 0x194);
    func_020b8d1c(arg0 + 0x1A8);
    func_020a2a3c(arg0 + 0x1C0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x1B1)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1B0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = -1;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    return arg0;
}
