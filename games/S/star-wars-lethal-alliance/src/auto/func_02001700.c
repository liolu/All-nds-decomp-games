#include "m2c.h"

M2C_UNK func_02062588();                            /* extern */
M2C_UNK func_0206265c();                            /* extern */
M2C_UNK func_0207d204();                         /* extern */

void func_02001700(void *arg0) {
    func_0206265c();
    func_02062588();
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x24));
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x20));
}
