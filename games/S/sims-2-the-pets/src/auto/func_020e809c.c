/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bb7fc();                      /* extern */
M2C_UNK func_020bba44(); /* extern */
M2C_UNK func_020bc3f4();                      /* extern */
M2C_UNK func_020e8dec();             /* extern */
extern M2C_UNK func_020e7130;

void func_020e809c(void *arg0, s32 arg1) {
    func_020bba44(arg0, &func_020e7130, arg0, arg0 + 0x494, 0x400, arg1);
    func_020e8dec(arg0 + 0x4AC, 0);
    func_020bc3f4(arg0 + 0x498);
    M2C_FIELD(arg0, s16 *, 0x494) = 0;
    func_020bb7fc(arg0);
}
