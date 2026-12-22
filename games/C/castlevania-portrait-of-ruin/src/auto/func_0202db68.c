/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202dbf4();            /* extern */
extern void *data_020ca580;

s32 func_0202db68(M2C_UNK arg0, M2C_UNK arg1) {
    return (func_0202dbf4(arg0, arg1, M2C_FIELD(data_020ca580, u8 *, 0x1B515)) >> 6) & 0xF;
}
