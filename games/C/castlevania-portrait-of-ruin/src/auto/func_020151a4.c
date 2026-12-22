/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020152c0();                                /* extern */
M2C_UNK func_02015320();                         /* extern */
M2C_UNK func_02015378();                          /* extern */
extern void *data_020ca580;

void func_020151a4(void) {
    if (func_020152c0() == 0) {
        return;
    }
    func_02015378(M2C_FIELD(data_020ca580, u8 *, 0x14));
    M2C_FIELD(data_020ca580, u16 *, 0x2C974) = (u16) (M2C_FIELD(data_020ca580, u16 *, 0x2C974) | 1);
    func_02015320(M2C_FIELD(data_020ca580, u8 *, 0x14) + 1);
    M2C_FIELD(data_020ca580, u8 *, 0x14) = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x14) + 1);
    M2C_FIELD(data_020ca580, u8 *, 0x16) = 0U;
    M2C_FIELD(data_020ca580, u8 *, 0x15) = (u8) M2C_FIELD(data_020ca580, u8 *, 0x16);
}
