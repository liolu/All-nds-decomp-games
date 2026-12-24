/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02020714(void *arg0) {
    u16 temp_r2;
    void *temp_r1;
    void *temp_r1_2;

    temp_r2                      = M2C_FIELD(arg0, u16 *, 0x18);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) (temp_r2 - 1);
    if ((temp_r2 == 0) && (M2C_FIELD(arg0, u16 *, 0x10) & 2)) {
        M2C_FIELD(arg0, s8 *, 4) = 2;
    }
    if (M2C_FIELD(arg0, u16 *, 0x10) & 8) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 6) != M2C_FIELD(arg0, u8 *, 0x1B))) {
            M2C_FIELD(arg0, s8 *, 4) = 2;
        }
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x10) & 4)) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1_2 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r1_2, u16 *, 0xC) & 1) {
        M2C_FIELD(arg0, s8 *, 4) = 2;
    }
}
