#include "m2c.h"

M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();                    /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                         /* extern */
extern s32 data_020f7640;
extern M2C_UNK data_020f7648;

void func_0206add0(void *arg0) {
    func_0209c600(arg0 + 4);
    func_0209bf8c(arg0 + 4, &data_020f7648, 0xA, 4);
    func_0209bfa8(arg0 + 4, data_020f7640);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209c600(arg0 + 4);
    func_0209c44c(arg0 + 4);
}
