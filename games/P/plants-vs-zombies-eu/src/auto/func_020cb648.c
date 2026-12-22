/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003518();                     /* extern */
M2C_UNK func_020039ac();                            /* extern */
extern M2C_UNK data_021df6bc;

void func_020cb648(void) {
    func_020039ac();
    func_02003518(7);
    M2C_FIELD(&data_021df6bc, s32 *, 0xC) = 0;
}
