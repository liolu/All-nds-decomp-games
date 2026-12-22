/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020111f4();                         /* extern */
M2C_UNK func_0205da90();                         /* extern */
M2C_UNK func_020e4a3c(); /* extern */
extern M2C_UNK func_0202352c;

s32 func_02023590(s32 arg0) {
    func_020e4a3c(arg0 + 0x224, 2, 8, &func_0202352c);
    func_020111f4(arg0);
    func_0205da90(arg0);
    return arg0;
}
