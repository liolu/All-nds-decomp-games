/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02015d90();                /* extern */
extern void *data_020ca580;

void func_0205605c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020ca580, s32 *, 0x244F0);
    if (temp_r0 == -1) {
        return;
    }
    func_02015d90((s16) temp_r0, 1);
}
