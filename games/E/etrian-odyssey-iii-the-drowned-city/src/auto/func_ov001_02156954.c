/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov001_02156698();                   /* extern */

void func_ov001_02156954(void *arg0) {
    func_ov001_02156698(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0x80);
}
