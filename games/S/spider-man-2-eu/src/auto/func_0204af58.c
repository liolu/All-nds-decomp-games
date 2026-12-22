/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203888c();                            /* extern */
M2C_UNK func_02039e80();                            /* extern */
M2C_UNK func_0204facc();            /* extern */
M2C_UNK func_0205431c();   /* extern */
M2C_UNK func_02054390();                            /* extern */
M2C_UNK func_020543dc();                            /* extern */
M2C_UNK func_0205476c();                            /* extern */
M2C_UNK func_02054780();                            /* extern */
M2C_UNK func_02054794();                            /* extern */
M2C_UNK func_020547a8();                            /* extern */
M2C_UNK func_02054d20();                     /* extern */

void func_0204af58(void) {
    func_0203888c();
    func_020543dc();
    func_02039e80();
    func_020547a8();
    func_02054794();
    func_02054780();
    func_0205476c();
    func_02054d20(2);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x10;
    func_0205431c(1, 3, 0);
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1800);
    *(u16 *) 0x0400000E     = (*(u16 *) 0x0400000E & 0x43) | 0x6080;
    func_02054390();
    func_020543dc();
    func_0204facc(0, 2);
    func_02054390();
}
