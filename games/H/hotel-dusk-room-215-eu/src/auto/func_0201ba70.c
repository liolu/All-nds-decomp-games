#include "m2c.h"

M2C_UNK func_020079a4();                   /* extern */
M2C_UNK func_0201c1b8();                         /* extern */
M2C_UNK func_0208ae08();                         /* extern */
extern M2C_UNK data_02100ee8;

void func_0201ba70(s32 arg0) {
    func_0208ae08(arg0 + 0x28);
    func_0201c1b8(arg0);
    func_020079a4(&data_02100ee8);
}
