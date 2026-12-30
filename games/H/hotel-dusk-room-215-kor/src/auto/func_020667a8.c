#include "m2c.h"

M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();           /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                      /* extern */
M2C_UNK func_0209c728();             /* extern */
extern M2C_UNK data_020f5a4c;
extern M2C_UNK data_020f6364;

void func_020667a8(void *arg0) {
    func_0209c600(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 2;
    func_0209bf8c(arg0 + 0x2C, &data_020f5a4c, 0xBA, 4);
    func_0209bfa8(arg0 + 0x2C, &data_020f6364);
    func_0209c600(arg0 + 0x2C);
    func_0209c44c(arg0 + 0x2C);
    func_0209c728(arg0 + 0x2C, 0);
}
