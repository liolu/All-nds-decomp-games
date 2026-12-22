/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020177bc();                            /* extern */
s32 func_02018af0();                                /* extern */
extern void *data_020ca580;

void func_02018ff4(void) {
    if ((func_02018af0() == 0x1F) && (M2C_FIELD(data_020ca580, u8 *, 0x14) != 0x15)) {
        func_020177bc();
        return;
    }
    if (M2C_FIELD(data_020ca580, u8 *, 0x14) != 0x15) {
        return;
    }
    if (M2C_FIELD(data_020ca580, u8 *, 0x15) != 7) {
        return;
    }
    func_020177bc();
}
