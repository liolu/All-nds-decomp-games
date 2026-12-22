/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203888c();                            /* extern */
M2C_UNK func_02039e54();                            /* extern */
M2C_UNK func_02054300();                     /* extern */
M2C_UNK func_02054744();                            /* extern */
M2C_UNK func_02054758();                            /* extern */
M2C_UNK func_020548e0();                     /* extern */
M2C_UNK func_0205495c();                     /* extern */
M2C_UNK func_020554bc(); /* extern */

void func_0204adb4(M2C_UNK arg0, s32 arg1) {
    func_0203888c();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_02039e54();
    func_02054758();
    func_02054744();
    func_0205495c(0x80);
    func_020548e0(0x100);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & 0xFFCFFFEF) | 0x10);
    func_02054300(0);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1800);
    func_020554bc(0x04001050, 0, 8, arg0, arg1);
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 | 0x10000);
}
