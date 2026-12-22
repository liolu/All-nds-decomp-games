/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02005ba4();             /* extern */
M2C_UNK func_0203c8e4();             /* extern */

void func_0203bc50(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0xB4DC) = (s32) M2C_FIELD(arg1, u8 *, 0xBC);
    func_0203c8e4(arg0, 0);
    func_02005ba4(arg0 + 0x6D8, 0x16);
}
