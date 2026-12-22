/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203888c();                            /* extern */
M2C_UNK func_02039e54();                            /* extern */
M2C_UNK func_02054300();                     /* extern */
M2C_UNK func_020546f4();                            /* extern */
M2C_UNK func_0205471c();                            /* extern */
M2C_UNK func_02054744();                            /* extern */
M2C_UNK func_02054758();                            /* extern */
M2C_UNK func_020548e0();                     /* extern */
M2C_UNK func_0205495c();                     /* extern */

void func_0204b1ec(void) {
    func_0203888c();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_02039e54();
    func_02054758();
    func_02054744();
    func_0205471c();
    func_020546f4();
    func_0205495c(4);
    func_020548e0(8);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & 0xFFCFFFEF) | 0x10);
    func_02054300(3);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1800);
    *(u16 *) 0x0400100E     = (*(u16 *) 0x0400100E & 0x43) | 0x4080;
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 | 0x10000);
}
