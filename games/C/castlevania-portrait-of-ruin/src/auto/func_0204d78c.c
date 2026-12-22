/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02050088();                            /* extern */
M2C_UNK func_02050614();                            /* extern */
extern void *data_020ca580;

void func_0204d78c(void) {
    func_02050614();
    M2C_FIELD(data_020ca580, s8 *, 0x1D)    = 1;
    M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) & ~2);
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CB) = 0;
    func_02050088();
    func_02050614();
    M2C_FIELD(data_020ca580, s8 *, 0x1C)    = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1D)    = 1;
    M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) & ~2);
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CB) = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CD) = -1;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CE) = 0;
}
