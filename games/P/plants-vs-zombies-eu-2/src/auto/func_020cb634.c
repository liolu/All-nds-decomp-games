/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003518();                     /* extern */
M2C_UNK func_020039ac();                            /* extern */
extern M2C_UNK data_021df69c;

void func_020cb634(void) {
    func_020039ac();
    func_02003518(7);
    M2C_FIELD(&data_021df69c, s32 *, 0xC) = 0;
}
