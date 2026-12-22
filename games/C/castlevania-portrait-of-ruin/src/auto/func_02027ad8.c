/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02012d20();   /* extern */
s8 func_0202131c();                                 /* extern */
extern M2C_UNK func_02027b20;

void *func_02027ad8(s16 arg0) {
    void *temp_r0;

    temp_r0 = func_02012d20(0x81, 0xEF, &func_02027b20);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x8A) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x20)  = func_0202131c();
        M2C_FIELD(temp_r0, s16 *, 0x66) = arg0;
    }
    return temp_r0;
}
