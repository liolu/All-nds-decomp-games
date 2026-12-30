#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_02006500();          /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_02065624();    /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;

void func_020657f4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 1);
    func_02006500(&data_020fde48, 0);
    func_02007a34(&data_020fde48, 0);
    func_02065624(arg0, 0, 0);
    func_02005f20(&data_020fddd4, 0);
}
