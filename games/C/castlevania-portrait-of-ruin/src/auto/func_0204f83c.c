/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200bc20();                     /* extern */
M2C_UNK func_02015968();                /* extern */
extern void *data_020ca580;

void func_0204f83c(void) {
    func_02015968((s16) M2C_FIELD(data_020ca580, s32 *, 0x1C1E4), 0);
    M2C_FIELD(data_020ca580, s32 *, 0x1C1E4) = -1;
    func_0200bc20(0);
}
