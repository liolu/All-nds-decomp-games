/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02012d20();   /* extern */
s8 func_0202131c();                                 /* extern */
extern M2C_UNK func_020247e0;
extern M2C_UNK func_0202482c;

void *func_020247a4(void) {
    void *temp_r0;

    temp_r0 = func_02012d20(0x81, 0xEF, &func_020247e0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0202482c;
        M2C_FIELD(temp_r0, s8 *, 0x20)    = func_0202131c();
    }
    return temp_r0;
}
