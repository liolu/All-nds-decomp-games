/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011bd4();                             /* extern */
s32 func_0203093c();                          /* extern */
M2C_UNK func_02055444();                            /* extern */
M2C_UNK func_02056328();                            /* extern */
extern void *data_020ca580;

void func_02055e74(void) {
    void *temp_r0;

    if (func_02011bd4(0x2D1) == 0) {
        func_02056328();
    }
    if (func_0203093c((u8) M2C_FIELD(data_020ca580, u16 *, 0x1B508), (u8) M2C_FIELD(data_020ca580, u16 *, 0x1B50A)) !=
        0xFFFF) {
        return;
    }
    if (M2C_FIELD(data_020ca580, u8 *, 0x1B4D4) == 4) {
        return;
    }
    temp_r0 = data_020ca580 + 0x244D8;
    if (M2C_FIELD(temp_r0, u8 *, 0x3E8) != M2C_FIELD(temp_r0, u8 *, 0x3E9)) {
        return;
    }
    func_02055444();
}
