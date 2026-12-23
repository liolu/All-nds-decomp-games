/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020316bc();                         /* extern */
void *func_0204a6e8();                              /* extern */

s32 func_ov001_02156384(void) {
    void *temp_r0;

    temp_r0                           = func_0204a6e8();
    M2C_FIELD(temp_r0, s32 *, 0x1E10) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x1E10) | 0x20) & ~0x40);
    M2C_FIELD(temp_r0, s32 *, 0x37B8) = 0x25;
    func_020316bc(M2C_FIELD(temp_r0, s32 *, 0x37B4));
    return 1;
}
