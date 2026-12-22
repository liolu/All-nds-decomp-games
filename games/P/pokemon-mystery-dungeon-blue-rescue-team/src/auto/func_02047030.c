/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
extern void *data_020e05e8;

void func_02047030(void) {
    M2C_FIELD(data_020e05e8, s8 *, 0x138) = (s8) M2C_FIELD(data_020e05e8, s16 *, 0x20);
    M2C_FIELD(data_020e05e8, s8 *, 0x139) = (s8) M2C_FIELD(data_020e05e8, s16 *, 0x1E);
    M2C_FIELD(data_020e05e8, s8 *, 0x13B) = 0;
    func_02017d34();
    func_02015f40(data_020e05e8 + 0xD8, 1, 1);
}
