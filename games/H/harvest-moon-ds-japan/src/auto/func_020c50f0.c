#include "m2c.h"

M2C_UNK func_020c5208(s32);                         /* extern */
M2C_UNK func_020c51b8(s32);                         /* extern */
M2C_UNK func_020c4d88(s32);                         /* extern */
M2C_UNK func_020c4d0c(s32);                         /* extern */
extern M2C_UNK data_021c4028;

void func_020c50f0(s16 arg0, s32 arg1) {
    *((u16 *) ((s8 *) &data_021c4028 + (arg1 * 2))) = arg0;
    func_020c4d88(arg1);
    func_020c4d0c(arg1);
    func_020c5208(arg1);
    func_020c51b8(arg1);
}
