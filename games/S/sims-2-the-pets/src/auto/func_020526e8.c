/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051048();                         /* extern */
M2C_UNK func_02055a3c();                         /* extern */

void func_020526e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x40);
    func_02055a3c(M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02051048(M2C_FIELD(arg0, s32 *, 0x18));
}
