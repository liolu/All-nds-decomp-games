/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020061bc();                /* extern */
M2C_UNK func_02007618();  /* extern */
extern s32 data_020cb184;

void func_02068300(void *arg0, M2C_UNK arg1) {
    func_020061bc(arg0 + 0xA0, 0x10000);
    func_02007618(data_020cb184, arg0 + 0xA0, arg1, 0x10000);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}
