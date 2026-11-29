#include "m2c.h"

M2C_UNK func_ov114_020e20f4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov114_020e2150();                      /* extern */
M2C_UNK func_ov114_020e2190(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov114_020e3d00(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov114_020e6128;

void func_ov114_020e466c(void) {
    func_ov114_020e2150();
    func_ov114_020e2190(0xD3, 0x14, func_ov114_020e3d00(3) + 0x19, 0);
    if (((u32) (M2C_FIELD(&data_ov114_020e6128, s32 *, 0x514) << 0x17) >> 0x1F) == 0) {
        func_ov114_020e2190(0xF0, 0x10, 0x1B, 0);
    }
    func_ov114_020e2190(0x80, 0x60, func_ov114_020e3d00(0xC) + 0x2E, 1);
    func_ov114_020e2190(0x80, 0x90, func_ov114_020e3d00(0xD) + 0x30, 1);
    func_ov114_020e20f4(0, 0x400);
}
