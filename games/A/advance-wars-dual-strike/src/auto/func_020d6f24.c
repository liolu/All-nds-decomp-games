/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020045ec();                   /* extern */
M2C_UNK func_020d6ea4();  /* extern */
s32 func_020d6f94();                             /* extern */
extern M2C_UNK func_020d6dd0;

void func_020d6f24(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    if (func_020d6f94(arg0 + (arg2 << 5)) == 0) {
        return;
    }
    func_020045ec(&func_020d6dd0);
    func_020d6ea4(arg0, arg1, arg2, arg3);
}
