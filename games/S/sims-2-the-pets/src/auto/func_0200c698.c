/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02020c9c();              /* extern */

void *func_0200c698(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0_3 = M2C_FIELD(arg0, void **, 8);
    if ((M2C_FIELD(temp_r0_3, u16 *, 0x1A4) == 4) && (M2C_FIELD(temp_r0_3, u16 *, 0x14A) & 9)) {
        func_02020c9c(arg1, 0xA);
    }
    temp_r0_4 = M2C_FIELD(arg0, void **, 8);
    if ((M2C_FIELD(temp_r0_4, u16 *, 0x1A4) == 6) && (M2C_FIELD(temp_r0_4, u16 *, 0x14A) & 9)) {
        func_02020c9c(arg1, 0xB);
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r0_2, u16 *, 0x1A4) != 0xC) {
        return temp_r0_2 + 0x100;
    }
    temp_r0 = M2C_FIELD(temp_r0_2, u16 *, 0x14A) & 9;
    if (temp_r0 == 0) {
        return (void *) temp_r0;
    }
    return func_02020c9c(arg1, 0xA);
}
