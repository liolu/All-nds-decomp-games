/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0207a674();                            /* extern */
void *func_0208ede0();                      /* extern */

void func_02088948(void *arg0) {
    s32 temp_r1;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 7) {
        return;
    }
    temp_r0 = func_0208ede0(M2C_FIELD(arg0, s32 *, 4) + 0xD8, M2C_FIELD(arg0, s32 *, 0x118));
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x124);
    if (temp_r1 == 1) {
        M2C_FIELD(temp_r0, s32 *, 0x124) = 0;
    } else if (temp_r1 == 2) {
        func_0207a674();
    }
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
}
