/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
extern void *data_020e0550;

void func_0203854c(void) {
    M2C_FIELD(data_020e0550, s8 *, 0xEC) = (s8) M2C_FIELD(data_020e0550, s16 *, 0x74);
    M2C_FIELD(data_020e0550, s8 *, 0xED) = (s8) M2C_FIELD(data_020e0550, s16 *, 0x72);
    M2C_FIELD(data_020e0550, s8 *, 0xEE) = 0xB;
    M2C_FIELD(data_020e0550, s8 *, 0xEF) = 0;
    func_02017d34();
    func_02015f40(data_020e0550 + 0x8C, 1, 1);
}
