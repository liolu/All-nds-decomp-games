/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0202b664();                           /* extern */
M2C_UNK func_0203dfe0();             /* extern */
extern void *data_021143b0;

void func_0203df70(void) {
    void *temp_r0;

    if (data_021143b0 != NULL) {
        return;
    }
    temp_r0       = func_0202b664(0x778);
    data_021143b0 = temp_r0;
    func_0203dfe0(temp_r0, 0x1A);
    M2C_FIELD(temp_r0, s32 *, 4) = 2;
}
