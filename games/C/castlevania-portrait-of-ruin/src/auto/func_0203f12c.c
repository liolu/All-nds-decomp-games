/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02012d20();   /* extern */
extern M2C_UNK func_0203f160;

void func_0203f12c(void) {
    void *temp_r0;

    temp_r0 = func_02012d20(0x81, 0xEF, &func_0203f160);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x1C) = 0;
    }
}
