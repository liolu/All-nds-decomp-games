/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204e518();                             /* extern */
extern M2C_UNK data_02113c40;
extern M2C_UNK (*data_02123498)(M2C_UNK *, s32, M2C_UNK);
extern void *data_021420d0;

void func_02087390(void) {
    void *temp_r4;

    temp_r4                         = data_021420d0 + 0x14;
    M2C_FIELD(temp_r4, s32 *, 0x40) = func_0204e518(0x4A40);
    data_02123498(&data_02113c40, M2C_FIELD(data_021420d0, s32 *, 0x54), 0);
}
