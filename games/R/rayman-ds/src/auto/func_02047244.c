/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02046918();                            /* extern */
extern M2C_UNK data_020c1ff8;

void func_02047244(void) {
    func_02046918();
    if (M2C_FIELD(&data_020c1ff8, s32 *, 0) != 0) {
        M2C_FIELD(&data_020c1ff8, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020c1ff8, s32 *, 0x10) = 0;
        M2C_FIELD(&data_020c1ff8, s32 *, 0x18) = 0;
    }
}
