/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020e217c();       /* extern */
M2C_UNK func_ov001_020f223c();           /* extern */
M2C_UNK func_ov001_0211e24c(); /* extern */

void func_ov001_0206e910(void **arg0) {
    void *temp_r0;

    func_ov001_020e217c(*arg0, 0xA);
    func_ov001_020f223c(M2C_FIELD(M2C_FIELD(*arg0, void **, 0), u8 *, 0x65), 0x2F);
    temp_r0 = *arg0;
    func_ov001_0211e24c(M2C_FIELD(temp_r0, u16 *, 0x14), M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), u8 *, 0x34), 0, 0);
    M2C_FIELD(M2C_FIELD(*arg0, void **, 0), s16 *, 0x5C) = 1;
    M2C_FIELD(*arg0, s8 *, 0x1C)                         = 1;
    M2C_FIELD(*arg0, s16 *, 0x1A)                        = 0x3C;
}
