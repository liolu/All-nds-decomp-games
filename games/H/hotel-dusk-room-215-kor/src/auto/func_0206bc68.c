#include "m2c.h"

M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();                    /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                         /* extern */
extern s32 data_020f773c;
extern M2C_UNK data_020f7744;

void func_0206bc68(void *arg0) {
    func_0209c600(arg0 + 4);
    func_0209bf8c(arg0 + 4, &data_020f7744, 0x24, 4);
    func_0209bfa8(arg0 + 4, data_020f773c);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209c600(arg0 + 4);
    func_0209c44c(arg0 + 4);
}
