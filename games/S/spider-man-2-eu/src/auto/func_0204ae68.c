/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203888c();                            /* extern */
M2C_UNK func_02039e80();                            /* extern */
M2C_UNK func_0205431c();   /* extern */
M2C_UNK func_02054390();                            /* extern */
M2C_UNK func_020543dc();                            /* extern */
M2C_UNK func_0205476c();                            /* extern */
M2C_UNK func_02054780();                            /* extern */
M2C_UNK func_02054794();                            /* extern */
M2C_UNK func_020547a8();                            /* extern */
M2C_UNK func_02054a28();                     /* extern */
M2C_UNK func_02054b1c();                     /* extern */
M2C_UNK func_02054d20();                     /* extern */
M2C_UNK func_02054e8c();                     /* extern */
M2C_UNK func_020554bc(); /* extern */

void func_0204ae68(void) {
    func_0203888c();
    func_020543dc();
    func_02039e80();
    func_020547a8();
    func_02054794();
    func_02054780();
    func_0205476c();
    func_02054b1c(0xF);
    func_02054a28(0x20);
    func_02054e8c(0x10);
    func_02054d20(0x40);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x10;
    func_0205431c(1, 0, 1);
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1100);
    func_020554bc(0x04000050, 0, 0x29, 0xA, 0x10);
    *(s32 *) 0x04000540 = 3;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_02054390();
}
