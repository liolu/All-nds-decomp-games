/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();          /* extern */
M2C_UNK func_02005fcc(); /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();          /* extern */
extern M2C_UNK data_020ef980;
extern M2C_UNK *data_020ef9e0;
extern M2C_UNK func_0200d010;

void func_0200cd1c(void) {
    data_020ef9e0 = &data_020ef980;
    func_02005fcc(0, &data_020ef980, 0x60);
    func_02003ea4(&data_020ef980, 0x60);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xB, &func_0200d010);
}
