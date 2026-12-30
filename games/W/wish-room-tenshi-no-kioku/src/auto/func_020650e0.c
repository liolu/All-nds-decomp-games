#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_02006510();          /* extern */
M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_02064f10();    /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;

void func_020650e0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 1);
    func_02006510(&data_020fdf08, 0);
    func_02007a44(&data_020fdf08, 0);
    func_02064f10(arg0, 0, 0);
    func_02005f30(&data_020fde94, 0);
}
