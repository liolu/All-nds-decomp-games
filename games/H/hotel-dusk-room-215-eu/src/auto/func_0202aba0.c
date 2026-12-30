#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0203029c();                         /* extern */
M2C_UNK func_020307a0();                         /* extern */
M2C_UNK func_02091d58();                         /* extern */
M2C_UNK func_020b5438();                         /* extern */

s32 func_0202aba0(s32 arg0) {
    func_02091d58(arg0 + 0x14644);
    func_020b5438(arg0 + 0x14618);
    func_0203029c(arg0 + 0x370);
    func_020307a0(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
