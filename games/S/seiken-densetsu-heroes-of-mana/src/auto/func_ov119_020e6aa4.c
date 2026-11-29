#include "m2c.h"

M2C_UNK func_ov119_020e66c4(M2C_UNK);               /* extern */
M2C_UNK func_ov119_020e69a8();                      /* extern */
M2C_UNK func_ov119_020e6bd4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov119_020e6c30();                      /* extern */
extern M2C_UNK data_ov119_020ece78;

void func_ov119_020e6aa4(void) {
    M2C_FIELD(&data_ov119_020ece78, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov119_020ece78, s32 *, 8) = 1;
    func_ov119_020e6c30();
    func_ov119_020e66c4(0);
    func_ov119_020e69a8();
    func_ov119_020e6bd4(0, 0x400);
}
