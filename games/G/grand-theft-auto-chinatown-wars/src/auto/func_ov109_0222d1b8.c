/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov109_022210fc();                /* extern */
M2C_UNK func_ov109_0222a6e4();                /* extern */
extern M2C_UNK data_ov109_0222fa74;

void *func_ov109_0222d1b8(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov109_0222fa74;
    func_020a2a3c(arg0 + 0x20, 0, 0);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    func_020a297c(arg0 + 0x34);
    func_ov109_022210fc(arg0 + 0x3C);
    func_020aa740(arg0 + 0x44);
    func_02001c44(arg0 + 0x5C);
    func_02001c44(arg0 + 0x68);
    func_020a1984(arg0 + 0x74);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_ov109_0222a6e4(arg0);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    return arg0;
}
