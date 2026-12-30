#include "m2c.h"

M2C_UNK func_0209a4ec(); /* extern */
M2C_UNK func_0209a508();           /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                      /* extern */
M2C_UNK func_0209ac88();             /* extern */
extern M2C_UNK data_020f56a8;
extern M2C_UNK data_020f6c00;

void func_02066094(void *arg0) {
    func_0209ab60(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 2;
    func_0209a4ec(arg0 + 0x2C, &data_020f56a8, 0xBA, 4);
    func_0209a508(arg0 + 0x2C, &data_020f6c00);
    func_0209ab60(arg0 + 0x2C);
    func_0209a9ac(arg0 + 0x2C);
    func_0209ac88(arg0 + 0x2C, 0);
}
