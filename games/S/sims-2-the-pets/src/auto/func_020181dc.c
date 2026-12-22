/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();    /* extern */

void func_020181dc(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r0, u8 *, 0x12C) != 0) {
        func_02009570(temp_r0, 3, 1);
    } else {
        func_02009570(temp_r0, 0xA, 1);
    }
    M2C_FIELD(arg0, s16 *, 4) = 2;
}
