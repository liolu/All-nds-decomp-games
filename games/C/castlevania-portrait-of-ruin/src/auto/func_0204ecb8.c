/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                            /* extern */
extern void *data_020ca580;

void func_0204ecb8(void) {
    if (M2C_FIELD(data_020ca580, s32 *, 0x1C1A8) == 0) {
        return;
    }
    func_02012cbc();
    M2C_FIELD(data_020ca580, s32 *, 0x1C1A8) = 0;
}
