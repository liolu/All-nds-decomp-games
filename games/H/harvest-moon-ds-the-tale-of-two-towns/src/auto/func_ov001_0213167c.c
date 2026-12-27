/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201d130(); /* extern */
M2C_UNK func_0201d510(); /* extern */
M2C_UNK func_ov001_02131618();                      /* extern */
M2C_UNK func_ov001_02131710();                      /* extern */

void func_ov001_0213167c(void) {
    M2C_FIELD((void *) 0x04000060, u16 *, 0) = (u16) (M2C_FIELD((void *) 0x04000060, u16 *, 0) & 0xFFFFCFFD);
    M2C_FIELD((void *) 0x04000060, u16 *, 0) = (u16) (M2C_FIELD((void *) 0x04000060, u16 *, 0) & 0xCFEF);
    M2C_FIELD((void *) 0x04000060, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    func_0201d130(0x04000050, 1, 0x20, 0, 0);
    func_0201d510(0, 0, 0x7FFF, 0, 0);
    M2C_FIELD((void *) 0x04000060, s32 *, 0x4E0) = 1;
    func_ov001_02131710();
    func_ov001_02131618();
}
