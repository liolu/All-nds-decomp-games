/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02014ea0(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x1E) == 0) {
        M2C_FIELD(arg1, u8 *, 0x1E) = (u8) M2C_FIELD(arg0, u8 *, 0);
        M2C_FIELD(arg1, s8 *, 0x21) = (s8) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x1F) == 0) {
        M2C_FIELD(arg1, u8 *, 0x1F) = (u8) M2C_FIELD(arg0, u8 *, 0);
        M2C_FIELD(arg1, s8 *, 0x22) = (s8) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x20) == 0) {
        M2C_FIELD(arg1, u8 *, 0x20) = (u8) M2C_FIELD(arg0, u8 *, 0);
        M2C_FIELD(arg1, s8 *, 0x23) = (s8) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
    }
}
