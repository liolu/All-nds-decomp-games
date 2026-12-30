#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_0201a4c8();                      /* extern */
M2C_UNK func_0201a550();                      /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;

s32 func_02019f88(void *arg0) {
    M2C_FIELD(arg0, s16 *, 8) = 0;
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 0);
    func_02005f20(&data_020fddd4, 0);
    func_0201a4c8(arg0);
    func_0201a550(arg0);
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x94;
    return 1;
}
