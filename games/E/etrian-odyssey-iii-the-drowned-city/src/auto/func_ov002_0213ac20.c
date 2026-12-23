/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203f734();                      /* extern */
M2C_UNK func_ov002_02142518();                      /* extern */

void func_ov002_0213ac20(void *arg0) {
    func_ov002_02142518();
    func_0203f734(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x40);
}
