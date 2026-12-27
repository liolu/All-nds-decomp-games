#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_ov003_0216fa40();                   /* extern */
M2C_UNK func_ov003_0216fe28();                /* extern */
M2C_UNK func_ov003_02170a90();                      /* extern */
M2C_UNK func_ov003_02170d38();                /* extern */
M2C_UNK func_ov003_02171084();                /* extern */
extern M2C_UNK data_ov003_0217321c;

void *func_ov003_02170bb0(void *arg0) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_0217321c;
    func_ov003_0216fa40(arg0 + 0x14);
    func_ov003_0216fe28(arg0 + 0x30);
    func_ov003_0216fe28(arg0 + 0x50);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_ov003_02170d38(arg0);
    M2C_FIELD(arg0, s32 *, 0x70) = 0x3E8000;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0x3E8000;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x3E8000;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0x3E8000;
    func_ov003_02170a90();
    func_ov003_02171084(arg0);
    return arg0;
}
