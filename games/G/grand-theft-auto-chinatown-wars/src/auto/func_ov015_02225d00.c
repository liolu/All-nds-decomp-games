/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b45e4();                      /* extern */
M2C_UNK func_020b5a6c();                      /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov015_02225be8();                /* extern */
M2C_UNK func_ov015_02225dcc();                /* extern */
M2C_UNK func_ov015_02225dd0();                /* extern */
M2C_UNK func_ov015_02225dd4();                /* extern */
M2C_UNK func_ov015_02225dd8();                /* extern */
extern M2C_UNK data_ov015_02226cf0;

void *func_ov015_02225d00(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov015_02226cf0;
    func_ov015_02225dcc(arg0 + 0x1C);
    func_ov015_02225dd0(arg0 + 0x2C);
    func_ov015_02225dd4(arg0 + 0x3C);
    func_020b45e4(arg0 + 0x54);
    func_020b5a6c(arg0 + 0x58);
    func_020b5a6c(arg0 + 0x5C);
    func_020b5a6c(arg0 + 0x60);
    func_ov015_02225be8(arg0 + 0x64);
    func_ov015_02225be8(arg0 + 0xB0);
    func_ov015_02225be8(arg0 + 0xFC);
    func_ov015_02225dd8(arg0 + 0x14C);
    func_020a2a3c(arg0 + 0x1D0, 0, 0);
    func_020a2a3c(arg0 + 0x1D8, 0, 0);
    func_020a2a3c(arg0 + 0x1E0, 0, 0);
    func_020a2a3c(arg0 + 0x1E8, 0, 0);
    func_020a1984(arg0 + 0x1F0);
    func_020b8d1c(arg0 + 0x1F8);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x148) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F4) = 1;
    return arg0;
}
