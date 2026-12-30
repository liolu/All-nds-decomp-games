#include "m2c.h"

M2C_UNK func_0209a4ec(); /* extern */
M2C_UNK func_0209a508();                    /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                         /* extern */
extern s32 data_020f7f88;
extern M2C_UNK data_020f7ffc;

void func_0206b4ec(void *arg0) {
    func_0209ab60(arg0 + 4);
    func_0209a4ec(arg0 + 4, &data_020f7ffc, 0x24, 4);
    func_0209a508(arg0 + 4, data_020f7f88);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209ab60(arg0 + 4);
    func_0209a9ac(arg0 + 4);
}
