#include "m2c.h"

M2C_UNK func_020c9b8c(s32);                         /* extern */
M2C_UNK func_020c9b3c(s32);                         /* extern */
M2C_UNK func_020c970c(s32);                         /* extern */
M2C_UNK func_020c9690(s32);                         /* extern */
extern M2C_UNK data_021eefd8;

void func_020c9a74(s16 arg0, s32 arg1) {
    *((u16 *) ((s8 *) &data_021eefd8 + (arg1 * 2))) = arg0;
    func_020c970c(arg1);
    func_020c9690(arg1);
    func_020c9b8c(arg1);
    func_020c9b3c(arg1);
}
