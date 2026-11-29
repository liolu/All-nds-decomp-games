#include "m2c.h"

M2C_UNK func_ov119_020eb5e8(M2C_UNK);               /* extern */
M2C_UNK func_ov119_020eb8cc();                      /* extern */
M2C_UNK func_ov119_020ebaf8(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov119_020ebb54();                      /* extern */
extern M2C_UNK data_ov119_020f2238;

void func_ov119_020eb9c8(void) {
    M2C_FIELD(&data_ov119_020f2238, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov119_020f2238, s32 *, 8) = 1;
    func_ov119_020ebb54();
    func_ov119_020eb5e8(0);
    func_ov119_020eb8cc();
    func_ov119_020ebaf8(0, 0x400);
}
