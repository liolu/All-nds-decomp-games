/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov015_02225be8();                /* extern */
M2C_UNK func_ov015_02225c0c();                /* extern */
M2C_UNK func_ov015_02225c30();                /* extern */
extern M2C_UNK data_ov015_02226d28;

void *func_ov015_02225b70(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov015_02226d28;
    func_020a2a3c(arg0 + 0x24, 0, 0);
    func_020a2a3c(arg0 + 0x2C, 0, 0);
    func_ov015_02225be8(arg0 + 0x38);
    func_ov015_02225be8(arg0 + 0x84);
    func_ov015_02225be8(arg0 + 0xD0);
    func_ov015_02225be8(arg0 + 0x11C);
    func_ov015_02225c0c(arg0 + 0x178);
    func_ov015_02225c30(arg0 + 0x18C);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(arg0, s8 *, 0x169) = 0;
    return arg0;
}
