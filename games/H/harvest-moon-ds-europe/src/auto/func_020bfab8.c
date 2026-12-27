#include "m2c.h"

M2C_UNK func_020bf9d8(s32);                         /* extern */
M2C_UNK func_020bfa18(s32);                         /* extern */
M2C_UNK func_020bfd78(s32);                         /* extern */
M2C_UNK func_020bfde0(s32);                         /* extern */
extern M2C_UNK data_021c0ef4;

void func_020bfab8(s16 arg0, s32 arg1) {
    *((u16 *) ((s8 *) &data_021c0ef4 + (arg1 * 2))) = arg0;
    func_020bfd78(arg1);
    func_020bfde0(arg1);
    func_020bf9d8(arg1);
    func_020bfa18(arg1);
}
