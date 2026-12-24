#include "m2c.h"

M2C_UNK func_0208ea20(); /* extern */

void func_0205625c(void *arg0) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x39);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(temp_r0, u8 *, 0x39) = (u8) (temp_r1 + 1);
            return;
        case 1:
            func_0208ea20(temp_r0, 0xF, M2C_FIELD(temp_r0, u8 *, 0xE), 1, 0xF, 6, 6);
            return;
        case 2:
            M2C_FIELD(temp_r0, u16 *, 4)   = (u16) (M2C_FIELD(temp_r0, u16 *, 4) & ~0x4000);
            M2C_FIELD(temp_r0, u8 *, 0x39) = 0U;
            return;
    }
}
