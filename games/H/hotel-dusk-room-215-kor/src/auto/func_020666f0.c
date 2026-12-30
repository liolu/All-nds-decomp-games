#include "m2c.h"

M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();                    /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                         /* extern */
extern M2C_UNK data_020f5910;
extern M2C_UNK data_020f591c;

void func_020666f0(void *arg0) {
    func_0209c600(arg0 + 0x2C);
    func_0209bf8c(arg0 + 4, &data_020f591c, 2, 4);
    func_0209bfa8(arg0 + 4, M2C_FIELD(&data_020f5910, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_0209c600(arg0 + 4);
    func_0209c44c(arg0 + 4);
}
