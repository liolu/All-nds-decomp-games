#include "m2c.h"

M2C_UNK func_020079a4();                   /* extern */
M2C_UNK func_02025a70();                         /* extern */
M2C_UNK func_0208ae08();                         /* extern */
extern M2C_UNK data_02100ee8;

void func_02025a1c(s32 arg0) {
    func_0208ae08(arg0 + 0x10);
    func_02025a70(arg0);
    func_020079a4(&data_02100ee8);
}
