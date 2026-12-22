/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02004bac();            /* extern */
s32 func_0201f994();                         /* extern */
M2C_UNK func_0202c440(); /* extern */
extern s32 data_020ddf84;
extern void *data_020e05e8;

void func_02046f80(void) {
    void *temp_r4;

    M2C_FIELD(data_020e05e8, s32 *, 0x30) = 2;
    M2C_FIELD(data_020e05e8, s32 *, 0x34) = 3;
    M2C_FIELD(data_020e05e8, s32 *, 0x38) = 5;
    func_0202c440(data_020e05e8, 3, 1, M2C_FIELD(data_020e05e8, s32 *, 0xD0));
    temp_r4 = data_020e05e8;
    func_02004bac(temp_r4 + 0x48, data_020ddf84 + (M2C_FIELD(temp_r4, s16 *, 0x44) << 6), func_0201f994(7));
}
