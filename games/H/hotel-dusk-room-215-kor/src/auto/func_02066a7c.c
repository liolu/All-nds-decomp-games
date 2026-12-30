#include "m2c.h"

M2C_UNK func_0209bf8c();   /* extern */
M2C_UNK func_0209bfa8();              /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                         /* extern */
extern M2C_UNK data_020f63ac;

void func_02066a7c(void *arg0) {
    func_0209c600(arg0 + 4);
    func_0209bfa8(arg0 + 4, &data_020f63ac);
    func_0209bf8c(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), 5);
    func_0209c44c(arg0 + 4);
}
