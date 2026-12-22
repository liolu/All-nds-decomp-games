/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02049280();                              /* extern */
extern u8 data_021c2cc0;

u8 func_0204c17c(void *arg0, s32 arg1) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_02049280();
    temp_r1 = M2C_FIELD(arg0, u8 *, 0xE);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u8 *, 0xE) = 1U;
            break;
        case 1:
            if (arg1 == 0x100) {
                M2C_FIELD(arg0, s16 *, 0x1A) = 0x1E;
            } else {
                M2C_FIELD(arg0, s16 *, 0x1A) = 0x3C;
            }
            M2C_FIELD(arg0, u8 *, 0xE) = 2U;
            break;
        case 2:
            if (data_021c2cc0 == 0) {
                M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (M2C_FIELD(arg0, s16 *, 0x1A) - 1);
            }
            if ((s32) M2C_FIELD(arg0, s16 *, 0x1A) >= 0) {
                if (temp_r0 != NULL) {
                    M2C_FIELD(temp_r0, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0xC) | arg1);
                }
            } else {
                M2C_FIELD(arg0, u8 *, 0xE) = 7U;
            }
            break;
    }
    return M2C_FIELD(arg0, u8 *, 0xE);
}
