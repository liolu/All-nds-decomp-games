/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ba34();                   /* extern */
M2C_UNK func_0209bd80(); /* extern */
extern u16 data_021c0524;
extern M2C_UNK data_021c06b0;
extern M2C_UNK func_02061c9c;

M2C_UNK *func_0205d7f4(s32 arg0, s32 arg1, s32 arg2) {
    data_021c0524 |= 2;
    func_0209bd80(&data_021c06b0, &func_02061c9c, 0, arg0 + arg1, arg1, arg2);
    func_0209ba34(&data_021c06b0);
    return &data_021c06b0;
}
