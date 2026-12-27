/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020177c0();   /* extern */
extern M2C_UNK data_0205f100;

void func_02017df0(void **arg0) {
    func_020177c0(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_0205f100;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_020177c0(arg0, 6, 1);
}
