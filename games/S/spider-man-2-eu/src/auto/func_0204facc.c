/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205431c();   /* extern */
M2C_UNK func_02054a08();                     /* extern */
M2C_UNK func_02057d28(); /* extern */
extern s32 data_02163258;

void func_0204facc(M2C_UNK arg0, s32 arg1) {
    data_02163258 = arg1;
    func_02054a08(1);
    func_0205431c(2, 0, 0);
    func_02057d28(data_02163258, 0x06800000, arg0, 0x18000);
}
