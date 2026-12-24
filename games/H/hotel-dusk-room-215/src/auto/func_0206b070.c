#include "m2c.h"

M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();                    /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                         /* extern */
extern s32 data_020f7794;
extern M2C_UNK data_020f7808;

void func_0206b070(void *arg0) {
    func_0209ab58(arg0 + 4);
    func_0209a4e4(arg0 + 4, &data_020f7808, 0x24, 4);
    func_0209a500(arg0 + 4, data_020f7794);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209ab58(arg0 + 4);
    func_0209a9a4(arg0 + 4);
}
