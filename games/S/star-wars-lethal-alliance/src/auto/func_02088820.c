/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02088820(void *arg0, s8 arg1) {
    u16 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xC);
        if (arg1 != 0) {
            M2C_FIELD(arg0, u16 *, 0xC) = (u16) (temp_r1 | 0x8000);
        } else {
            M2C_FIELD(arg0, u16 *, 0xC) = (u16) (temp_r1 & ~0x8000);
        }
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x59) = arg1;
}
