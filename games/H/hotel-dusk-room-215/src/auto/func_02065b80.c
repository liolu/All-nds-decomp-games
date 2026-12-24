#include "m2c.h"

M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();           /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                      /* extern */
M2C_UNK func_0209ac80();             /* extern */
extern M2C_UNK data_020f5824;
extern M2C_UNK data_020f6220;

void func_02065b80(void *arg0) {
    func_0209ab58(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    func_0209a4e4(arg0 + 0x2C, &data_020f5824, 0x24, 4);
    func_0209a500(arg0 + 0x2C, &data_020f6220);
    func_0209ab58(arg0 + 0x2C);
    func_0209a9a4(arg0 + 0x2C);
    func_0209ac80(arg0 + 0x2C, 0);
}
