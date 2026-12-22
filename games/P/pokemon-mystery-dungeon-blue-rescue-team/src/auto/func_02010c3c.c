/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02010dfc();                     /* extern */
extern void *data_020df6fc;

void func_02010c3c(void) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(data_020df6fc, s16 *, 0x14);
    if ((s32) temp_r1 < 0x270F) {
        M2C_FIELD(data_020df6fc, s16 *, 0x14) = (s16) (temp_r1 + 1);
    }
    func_02010dfc(0xA);
}
