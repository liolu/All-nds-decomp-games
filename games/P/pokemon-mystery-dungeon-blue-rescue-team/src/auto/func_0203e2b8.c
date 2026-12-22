/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
extern void *data_020e0590;

void func_0203e2b8(void) {
    M2C_FIELD(data_020e0590, s8 *, 0x98) = (s8) M2C_FIELD(data_020e0590, s16 *, 0x20);
    M2C_FIELD(data_020e0590, s8 *, 0x99) = (s8) M2C_FIELD(data_020e0590, s16 *, 0x1E);
    M2C_FIELD(data_020e0590, s8 *, 0x9A) = 0xF;
    M2C_FIELD(data_020e0590, s8 *, 0x9B) = 0;
    func_02017d34();
    func_02015f40(data_020e0590 + 0x38, 1, 1);
}
