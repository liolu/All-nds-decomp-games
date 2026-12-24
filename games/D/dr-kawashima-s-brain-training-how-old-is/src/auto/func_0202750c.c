/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02053e30();                         /* extern */
M2C_UNK func_02068548(); /* extern */
M2C_UNK func_020685bc(); /* extern */
M2C_UNK func_0206a6e8();                 /* extern */
M2C_UNK func_0206a7bc(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */

void func_0202750c(void *arg0) {
    func_0206acf4(arg0 + 0x800);
    func_0206a7bc(arg0 + 0x800, 0, 0, 0, 0, 0x30, 0xC0);
    func_020685bc(M2C_FIELD(arg0, s32 *, 0xC20), 4, 1, 0);
    func_02068548(M2C_FIELD(arg0, s32 *, 0xC20), 0x36, 6, 0xC1, 0xB1);
    func_0206a6e8(arg0 + 0x800, M2C_FIELD(arg0, s32 *, 0xC20));
    func_02053e30(M2C_FIELD(arg0, s32 *, 0xC24));
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1000;
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1100;
}
