#include "m2c.h"

M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();                    /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                         /* extern */
extern M2C_UNK data_020f579c;
extern M2C_UNK data_020f57bc;

void func_02065b28(void *arg0) {
    func_0209ab58(arg0 + 0x2C);
    func_0209a4e4(arg0 + 4, &data_020f57bc, 2, 4);
    func_0209a500(arg0 + 4, M2C_FIELD(&data_020f579c, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_0209ab58(arg0 + 4);
    func_0209a9a4(arg0 + 4);
}
