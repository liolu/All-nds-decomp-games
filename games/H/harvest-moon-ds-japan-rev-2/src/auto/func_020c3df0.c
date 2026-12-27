#include "m2c.h"

M2C_UNK func_020c3f08(s32);                         /* extern */
M2C_UNK func_020c3eb8(s32);                         /* extern */
M2C_UNK func_020c3a88(s32);                         /* extern */
M2C_UNK func_020c3a0c(s32);                         /* extern */
extern M2C_UNK data_021c2428;

void func_020c3df0(s16 arg0, s32 arg1) {
    *((u16 *) ((s8 *) &data_021c2428 + (arg1 * 2))) = arg0;
    func_020c3a88(arg1);
    func_020c3a0c(arg1);
    func_020c3f08(arg1);
    func_020c3eb8(arg1);
}
