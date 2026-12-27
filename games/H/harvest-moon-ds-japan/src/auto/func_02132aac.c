/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02131f10();   /* extern */
M2C_UNK func_02132d90();             /* extern */
M2C_UNK func_02132de0();    /* extern */
M2C_UNK func_02132e54();                 /* extern */
s32 func_02132ec4();                         /* extern */

void func_02132aac(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02132e54(arg0, func_02132ec4(arg1));
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    func_02132d90(arg0, 0xCF);
    func_02132de0(arg0, arg2, 0);
    M2C_FIELD(arg0, s8 *, 0xC) = 4;
    func_02131f10(0, 4, arg3);
}
