/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02010dfc();                     /* extern */
extern void *data_020df6fc;

void func_02010ccc(void) {
    M2C_FIELD(data_020df6fc, s32 *, 0xC) = (s32) (M2C_FIELD(data_020df6fc, s32 *, 0xC) + 1);
    if ((s32) M2C_FIELD(data_020df6fc, s32 *, 0xC) > 0x1869F) {
        M2C_FIELD(data_020df6fc, s32 *, 0xC) = 0x1869F;
    }
    func_02010dfc(9);
}
