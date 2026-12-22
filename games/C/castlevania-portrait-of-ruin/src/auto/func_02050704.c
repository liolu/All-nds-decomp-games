/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200870c(); /* extern */
M2C_UNK func_020091d4();            /* extern */
extern void *data_020ca580;

void func_02050704(void) {
    if ((s32) M2C_FIELD(data_020ca580, s16 *, 0x1C1A0) < 0) {
        return;
    }
    func_020091d4(1, 0);
    func_0200870c(0, 0x40, 0x60, 8, 0, 0, 0, (s32) (u16) M2C_FIELD(data_020ca580, s16 *, 0x1C1A0), 0, 0xC);
}
