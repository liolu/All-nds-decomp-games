/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02010dfc();                     /* extern */
extern void *data_020df6fc;

void func_02010be0(void) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(data_020df6fc, s32 *, 0xBC);
    if (temp_r1 < 0x1869F) {
        M2C_FIELD(data_020df6fc, s32 *, 0xBC) = (s32) (temp_r1 + 1);
    }
    func_02010dfc(0xC);
}
