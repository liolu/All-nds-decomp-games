/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02085674();                   /* extern */
M2C_UNK func_ov000_02087e30();        /* extern */
extern void *data_ov000_0208ec3c;
extern M2C_UNK func_ov000_0206f808;

void func_ov000_0206e354(void) {
    func_ov000_02085674(M2C_FIELD(data_ov000_0208ec3c, s32 *, 0x114));
    func_ov000_02087e30(M2C_FIELD(data_ov000_0208ec3c, s32 *, 0x118), &func_ov000_0206f808);
}
