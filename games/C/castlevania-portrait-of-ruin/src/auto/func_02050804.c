/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051094();                            /* extern */
M2C_UNK func_020510f8(); /* extern */
extern void *data_020ca580;

void func_02050804(void) {
    if ((s32) M2C_FIELD(data_020ca580, s16 *, 0x1C19C) < 0) {
        return;
    }
    func_020510f8(0, 0x58, 0xE0, 0x28, 0, 0);
    func_02051094();
}
