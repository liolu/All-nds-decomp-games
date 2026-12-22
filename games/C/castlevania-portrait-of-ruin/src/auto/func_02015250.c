/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02015320();                          /* extern */
M2C_UNK func_02015378();                            /* extern */
extern void *data_020ca580;

void func_02015250(u8 arg0) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x14) != arg0) {
        func_02015378();
        M2C_FIELD(data_020ca580, u16 *, 0x2C974) = (u16) (M2C_FIELD(data_020ca580, u16 *, 0x2C974) | 1);
        func_02015320(arg0);
    }
    M2C_FIELD(data_020ca580, u8 *, 0x14) = arg0;
    M2C_FIELD(data_020ca580, u8 *, 0x16) = 0U;
    M2C_FIELD(data_020ca580, u8 *, 0x15) = (u8) M2C_FIELD(data_020ca580, u8 *, 0x16);
}
