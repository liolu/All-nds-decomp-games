#include "m2c.h"

M2C_UNK func_02030638();                         /* extern */
M2C_UNK func_0206f7a4();                         /* extern */
M2C_UNK func_ov002_02170a20();                   /* extern */

s32 func_0206f75c(s32 arg0) {
    func_0206f7a4(arg0 + 0x108);
    func_ov002_02170a20(arg0);
    func_02030638(arg0);
    return arg0;
}
