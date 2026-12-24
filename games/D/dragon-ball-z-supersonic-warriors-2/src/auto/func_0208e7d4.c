/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s32);                    /* extern */
extern M2C_UNK data_020d9274;

void func_0208e7d4(void) {
    if (M2C_FIELD(&data_020d9274, u8 *, 0xD) == 0) {
        return;
    }
    func_020a4c94(0x0400106C, (s16) M2C_FIELD(&data_020d9274, s16 *, 2) / (s32) M2C_FIELD(&data_020d9274, u8 *, 0xD));
}
