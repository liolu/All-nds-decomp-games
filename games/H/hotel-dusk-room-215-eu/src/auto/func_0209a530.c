#include "m2c.h"

M2C_UNK func_02099044();                         /* extern */
M2C_UNK func_0209a224();                /* extern */
M2C_UNK func_020d0018();           /* extern */

void func_0209a530(s32 arg0) {
    func_020d0018(arg0, 0, 0x1AAC);
    func_020d0018(arg0 + 0x1AAC, 0, 0x1AAC);
    func_0209a224(arg0, 0);
    func_0209a224(arg0, 1);
    func_0209a224(arg0, 2);
    func_02099044(arg0);
}
