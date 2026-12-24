#include "m2c.h"

void *func_02039438();                              /* extern */
s32 func_02039ef0(u8);                              /* extern */
void *func_0205ac00();                              /* extern */

void func_0208a6f0(s32 arg0) {
    s16 temp_r2;
    void *temp_r0;

    if (func_02039ef0((u8) M2C_FIELD(func_0205ac00(), s32 *, 0x3C)) == 0xFF) {
        return;
    }
    temp_r0 = func_02039438();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x2E) + arg0);
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x2E) <= 0) {
        M2C_FIELD(temp_r0, s16 *, 0x2E) = 0;
    }
    temp_r2 = M2C_FIELD(temp_r0, s16 *, 0x24);
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x2E) > (s32) temp_r2) {
        M2C_FIELD(temp_r0, s16 *, 0x2E) = temp_r2;
    }
}
