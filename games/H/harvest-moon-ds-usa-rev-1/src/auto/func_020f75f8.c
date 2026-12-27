#include "m2c.h"

M2C_UNK func_020f70c4(s32);                         /* extern */
M2C_UNK func_020fcc58(s32);                         /* extern */
M2C_UNK func_020fd008(void *);                      /* extern */

void func_020f75f8(void *arg0) {
    func_020f70c4(arg0 + 0x104);
    M2C_FIELD(arg0, s8 *, 0x5E) = 0;
    func_020fcc58(arg0 + 0x1C);
    func_020fd008(arg0 + 0x68);
    func_020fd008(arg0 + 0x9C);
}
