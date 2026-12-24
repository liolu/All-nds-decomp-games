#include "m2c.h"

M2C_UNK func_0209a4e4();   /* extern */
M2C_UNK func_0209a500();              /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                         /* extern */
extern M2C_UNK data_020f62a0;

void func_02065eb4(void *arg0) {
    func_0209ab58(arg0 + 4);
    func_0209a500(arg0 + 4, &data_020f62a0);
    func_0209a4e4(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), 5);
    func_0209a9a4(arg0 + 4);
}
