/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b3d8c(); /* extern */
M2C_UNK func_020bd888();                /* extern */
M2C_UNK func_020bdd38();            /* extern */
M2C_UNK func_020be3f4();                /* extern */
M2C_UNK func_020be70c();                    /* extern */

void func_020b3f64(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        return;
    }
    func_020b3d8c(0, 0, 0x1F, 0, 0);
    M2C_FIELD((void *) 0x0400100A, u16 *, 0)    = (u16) (M2C_FIELD((void *) 0x0400100A, u16 *, 0) & ~3);
    M2C_FIELD((void *) 0x0400100A, u16 *, 0)    = (u16) (M2C_FIELD((void *) 0x0400100A, u16 *, 0) & 0xFFBF);
    M2C_FIELD((void *) 0x0400100A, s32 *, 0xA)  = 0;
    M2C_FIELD((void *) 0x0400100A, s16 *, 0x46) = 0;
    *(s32 *) 0x04001000                         = (*(s32 *) 0x04001000 & ~0x1F00) | 0x200;
    func_020bdd38(0, 1);
    func_020bd888(0, arg0 + 0x314);
    func_020be3f4(0, arg0 + 0x3F4);
    func_020be70c(arg0 + 0x404, arg0 + 0x3F4);
}
