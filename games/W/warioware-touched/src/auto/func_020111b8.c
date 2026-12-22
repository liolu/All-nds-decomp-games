/* compiler: 1.2/base */
#include "m2c.h"

s8 func_02010d74();                   /* extern */
M2C_UNK func_020112e4();           /* extern */
extern M2C_UNK data_02116134;

void func_020111b8(void *arg0) {
    M2C_UNK sp0;

    func_020112e4(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 0xB) = func_02010d74((M2C_FIELD(arg0, u8 *, 0xA) * 0x1618) + (s32) &data_02116134, &sp0);
}
