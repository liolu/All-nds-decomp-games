/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020896ac();                            /* extern */
M2C_UNK func_020896f8();                            /* extern */
M2C_UNK func_02089814();     /* extern */
M2C_UNK func_0208bb34();                         /* extern */
M2C_UNK func_0208bb40();                            /* extern */
M2C_UNK func_0208bf1c();                         /* extern */

void func_0207f1a8(void) {
    func_0208bb40();
    func_0208bb40();
    func_0208bf1c(2);
    func_0208bb34(0x3E8);
    func_020896f8();
    func_02089814(0, 1, 0x7FFF, 0x3F, 1);
    *(s32 *) 0x04000540 = 2;
    func_0208bb40();
    func_0208bb34(0x3E8);
    func_020896f8();
    *(M2C_UNK *) 0x04000540 = 2;
    func_0208bb40();
    func_0208bb40();
    func_020896ac();
}
