#include "m2c.h"

M2C_UNK func_ov119_020e66c4(M2C_UNK);               /* extern */
M2C_UNK func_ov119_020e6c00(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov119_020e6c30();                      /* extern */
extern M2C_UNK data_ov119_020ece78;

void func_ov119_020e6ae0(void) {
    M2C_FIELD(&data_ov119_020ece78, s32 *, 4)   = 0x200;
    M2C_FIELD(&data_ov119_020ece78, s32 *, 0xC) = 1;
    func_ov119_020e6c30();
    func_ov119_020e66c4(1);
    func_ov119_020e6c00(0, 0x400);
}
