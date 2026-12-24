/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021095c4();                              /* extern */
M2C_UNK func_02120e50();                         /* extern */

void func_02104c08(void) {
    if (M2C_FIELD(func_021095c4(), u8 *, 0x15) != 2) {
        M2C_FIELD(func_021095c4(), s8 *, 0x14) = 0;
        M2C_FIELD(func_021095c4(), s8 *, 0x16) = 0;
        func_02120e50(M2C_FIELD(func_021095c4(), s32 *, 0x10));
    }
}
