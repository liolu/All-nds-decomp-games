/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
s32 func_0201d878();                                /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_02143334();                      /* extern */
extern void *data_ov001_02171714;

void func_ov001_020ad658(void) {
    func_0200ae8c(0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x100;
    func_ov001_02143334();
    func_0200afcc(1, 0);
    func_0200afcc(3, 0);
    func_0200afcc(4, 1);
    func_ov001_0209a1b0(0, func_0201d878(), 0x20, 0x18);
    func_0200ae8c(1);
    func_0200a438(M2C_FIELD(data_ov001_02171714, s32 *, 0x64));
}
