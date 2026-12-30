#include "m2c.h"

M2C_UNK func_0209a4ec(); /* extern */
M2C_UNK func_0209a508();           /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                      /* extern */
M2C_UNK func_0209ac88();             /* extern */
extern M2C_UNK data_020f5588;
extern M2C_UNK data_020f6bfc;

void func_02066034(void *arg0) {
    func_0209ab60(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    func_0209a4ec(arg0 + 0x2C, &data_020f5588, 0x24, 4);
    func_0209a508(arg0 + 0x2C, &data_020f6bfc);
    func_0209ab60(arg0 + 0x2C);
    func_0209a9ac(arg0 + 0x2C);
    func_0209ac88(arg0 + 0x2C, 0);
}
