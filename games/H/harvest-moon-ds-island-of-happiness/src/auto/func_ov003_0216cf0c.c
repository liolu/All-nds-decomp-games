#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_ov003_0216d0f8();                /* extern */
M2C_UNK func_ov003_0216d16c();                /* extern */
M2C_UNK func_ov003_0216d66c();                /* extern */
M2C_UNK func_ov003_0216d8b4();                /* extern */
M2C_UNK func_ov003_0216d9ac();                /* extern */
M2C_UNK func_ov003_0216fa40();                   /* extern */
extern M2C_UNK data_ov003_021726a8;

void *func_ov003_0216cf0c(void *arg0, s32 arg1) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021726a8;
    func_ov003_0216fa40(arg0 + 0x14);
    func_ov003_0216d66c(arg0 + 0x30);
    func_ov003_0216d8b4(arg0 + 0x64);
    func_ov003_0216d9ac(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0xB0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s16 *, 0xC0) = 0;
    func_ov003_0216d16c(arg0);
    func_ov003_0216d0f8(arg0);
    return arg0;
}
